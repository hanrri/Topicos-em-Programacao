#!/usr/bin/env bash
# Compila cada solução e confere com os exemplos em <pasta>/exemplos/<nome>[.N].in/.out
#
#   ./testar.sh                 testa tudo
#   ./testar.sh siac/2026       só uma pasta (ou um arquivo)
#   ./testar.sh --ci            falha só se uma solução marcada "Status: passa no exemplo"
#                               deixar de passar (as marcadas como incompletas não quebram o CI)
set -u
ci=0
[ "${1:-}" = "--ci" ] && { ci=1; shift; }
alvo=${1:-.}

CXX=${CXX:-g++}
CC=${CC:-gcc}
BUILD=$(mktemp -d)
trap 'rm -rf "$BUILD"' EXIT

# Compara ignorando espaços no fim das linhas e a quebra de linha final, como a maioria dos juízes.
norm() { sed -e 's/[[:space:]]*$//' | sed -e '$a\' ; }

passou=0; falhou=0; semex=0; naocomp=0; regressoes=0

while IFS= read -r src; do
    dir=$(dirname "$src"); base=$(basename "$src"); base=${base%.*}
    bin="$BUILD/$(echo "$src" | tr '/.' '__')"
    marcado=0; grep -qE 'Status: (passa no exemplo|aceito)' "$src" && marcado=1

    case "$src" in
        *.c) "$CC" -O2 -o "$bin" "$src" -lm 2>"$bin.err" ;;
        *)   "$CXX" -std=c++17 -O2 -o "$bin" "$src" 2>"$bin.err" ;;
    esac
    if [ $? -ne 0 ]; then
        printf 'não compila       %s\n' "$src"; naocomp=$((naocomp+1))
        [ $marcado -eq 1 ] && regressoes=$((regressoes+1))
        continue
    fi

    # Variantes (nome-v2.cpp) usam os exemplos da versão principal
    ex=$base
    [ -f "$dir/exemplos/$ex.in" ] || ex=$(echo "$base" | sed -E 's/-v[0-9]+$//')
    shopt -s nullglob
    entradas=("$dir/exemplos/$ex.in" "$dir"/exemplos/"$ex".[0-9]*.in)
    shopt -u nullglob
    ok=1; tem=0
    for in in "${entradas[@]}"; do
        [ -f "$in" ] || continue
        tem=1; out=${in%.in}.out
        if ! diff -q <(timeout 5 "$bin" < "$in" 2>/dev/null | norm) <(norm < "$out") >/dev/null; then
            ok=0
            [ $ci -eq 1 ] || diff -u <(timeout 5 "$bin" < "$in" 2>/dev/null | norm) <(norm < "$out") | head -20
        fi
    done

    if [ $tem -eq 0 ]; then
        printf 'sem exemplo       %s\n' "$src"; semex=$((semex+1))
    elif [ $ok -eq 1 ]; then
        printf 'ok                %s\n' "$src"; passou=$((passou+1))
    else
        printf 'falha no exemplo  %s\n' "$src"; falhou=$((falhou+1))
        [ $marcado -eq 1 ] && regressoes=$((regressoes+1))
    fi
done < <(find "$alvo" \( -name '*.cpp' -o -name '*.c' \) -not -path './.git/*' -not -path '*/templates/*' | sort)

echo
echo "$passou ok, $falhou falha(s) no exemplo, $semex sem exemplo, $naocomp não compila(m)."
if [ $ci -eq 1 ] && [ $regressoes -gt 0 ]; then
    echo "$regressoes solução(ões) marcada(s) como 'passa no exemplo' falharam."
    exit 1
fi
exit 0
