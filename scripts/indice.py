#!/usr/bin/env python3
"""Gera a tabela de soluções do README a partir do cabeçalho de cada arquivo.

Cada solução começa com três linhas de comentário:
    // <Origem> — <Problema>
    // Ideia: <abordagem>
    // Status: <aceito ... | passa no exemplo | falha no exemplo | sem exemplo | não compila | incompleto>

Uso: python3 scripts/indice.py   (reescreve o trecho entre os marcadores do README.md)
"""

import re
from collections import defaultdict
from pathlib import Path

RAIZ = Path(__file__).resolve().parent.parent
INICIO, FIM = "<!-- indice:inicio -->", "<!-- indice:fim -->"

# Ordem e título de cada seção (pasta de primeiro nível)
SECOES = {
    "maratona-sbc": "Maratona de Programação da SBC",
    "siac": "Maratona do SIAC (UFPI)",
    "ufpi-topicos": "Tópicos em Programação (UFPI)",
    "obi": "OBI",
    "curso-maratona": "Curso de maratona",
    "codeforces": "Codeforces",
    "avulsos": "Avulsos",
    "iniciante": "Iniciante",
}

ICONES = {
    "aceito": "✅ aceito",
    "passa no exemplo": "🟢 passa no exemplo",
    "falha no exemplo": "🟠 falha no exemplo",
    "sem exemplo": "⚪ sem exemplo",
    "não compila": "🔴 não compila",
    "incompleto": "🔴 incompleto",
}


def cabecalho(caminho):
    linhas = caminho.read_text(encoding="utf-8", errors="replace").splitlines()[:6]
    texto = [re.sub(r"^\s*(//|/\*|\*/|\*)\s?", "", l).strip() for l in linhas]
    titulo = texto[0] if texto else caminho.stem
    ideia = next((t[6:].strip() for t in texto if t.startswith("Ideia:")), "")
    status = next((t[7:].strip() for t in texto if t.startswith("Status:")), "")
    return titulo, ideia, status


def rotulo_status(status):
    for chave, icone in ICONES.items():
        if status.startswith(chave):
            extra = status[len(chave):].strip()
            return f"{icone} {extra}".strip()
    return status or "—"


def nome_problema(titulo):
    # "Origem — Problema X: Nome" -> "X: Nome"; sem travessão, usa o título inteiro
    parte = titulo.split("—")[-1].strip()
    return re.sub(r"^Problema\s+", "", parte)


def main():
    grupos = defaultdict(list)
    fontes = sorted(
        p for p in RAIZ.rglob("*")
        if p.suffix in {".c", ".cpp"} and ".git" not in p.parts and "templates" not in p.parts
    )
    titulos = {}
    for p in fontes:
        titulos[p.with_suffix("")] = nome_problema(cabecalho(p)[0])
    for p in fontes:
        rel = p.relative_to(RAIZ)
        titulo, ideia, status = cabecalho(p)
        nome = nome_problema(titulo)
        variante = re.search(r"-v(\d+)$", p.stem)
        principal = p.with_name(re.sub(r"-v\d+$", "", p.stem))
        if variante and principal in titulos:
            nome = f"{titulos[principal]} (versão {variante.group(1)})"
        ordem_arquivo = (re.sub(r"-v\d+$", "", p.stem), int(variante.group(1)) if variante else 1)
        grupos[rel.parent.as_posix()].append((ordem_arquivo, rel, nome, ideia, rotulo_status(status)))
    for lista in grupos.values():
        lista.sort(key=lambda x: (len(x[0][0].split("-")[0]) if x[0][0].split("-")[0].isdigit() else 0, x[0]))
        lista[:] = [x[1:] for x in lista]

    partes = []
    total = sum(len(v) for v in grupos.values())
    aceitos = sum(1 for v in grupos.values() for x in v if x[3].startswith("✅"))
    passam = sum(1 for v in grupos.values() for x in v if x[3].startswith("🟢"))
    partes.append(f"**{total} soluções**: {aceitos} aceitas no juiz, {passam} passam nos exemplos do enunciado.\n")

    ordem = list(SECOES)
    for secao in sorted({k.split("/")[0] for k in grupos}, key=lambda s: (ordem.index(s) if s in ordem else 99, s)):
        partes.append(f"### {SECOES.get(secao, secao)}\n")
        for pasta in sorted(k for k in grupos if k.split("/")[0] == secao):
            sub = pasta.split("/", 1)[1] if "/" in pasta else ""
            if sub:
                partes.append(f"**`{sub}/`**\n")
            partes.append("| Problema | Ideia | Status |\n| :--- | :--- | :--- |")
            for rel, nome, ideia, status in grupos[pasta]:
                nome = nome.replace("|", "\\|")
                ideia = ideia.replace("|", "\\|")
                partes.append(f"| [{nome}]({rel.as_posix()}) | {ideia} | {status} |")
            partes.append("")

    readme = RAIZ / "README.md"
    texto = readme.read_text(encoding="utf-8")
    novo = "\n".join(partes).rstrip() + "\n"
    i, f = texto.index(INICIO) + len(INICIO), texto.index(FIM)
    readme.write_text(texto[:i] + "\n" + novo + texto[f:], encoding="utf-8")
    print(f"README atualizado: {total} soluções.")


if __name__ == "__main__":
    main()
