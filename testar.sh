#!/usr/bin/env bash
# Compila cada solução e compara a saída com o exemplo do enunciado.
# Uso: ./testar.sh            (todas)
#      ./testar.sh 10954      (só um problema)
set -u
CXX=${CXX:-g++}
BUILD=$(mktemp -d)
trap 'rm -rf "$BUILD"' EXIT
falhas=0
for src in competicao*/*.cpp; do
    id=$(basename "$src" | cut -d- -f1)
    [ $# -gt 0 ] && [ "$id" != "$1" ] && continue
    dir="exemplos/$id"
    if ! "$CXX" -std=c++17 -O2 -o "$BUILD/$id" "$src" 2>"$BUILD/$id.err"; then
        echo "ERRO DE COMPILAÇÃO  $src"; cat "$BUILD/$id.err"; falhas=$((falhas+1)); continue
    fi
    if [ ! -f "$dir/entrada.txt" ]; then echo "sem exemplo         $src"; continue; fi
    if diff -u --strip-trailing-cr <("$BUILD/$id" < "$dir/entrada.txt") "$dir/saida.txt" > "$BUILD/$id.diff"; then
        echo "ok                  $src"
    else
        echo "SAÍDA DIFERENTE     $src"; cat "$BUILD/$id.diff"; falhas=$((falhas+1))
    fi
done
[ $falhas -eq 0 ] && echo "Tudo certo." || { echo "$falhas falha(s)."; exit 1; }
