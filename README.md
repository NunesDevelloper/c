# C:
### 1. [hello world](01/main.c)
### 2. [tipos de dados](02/main.c)
### 3. [condicional e loops](03/main.c)
### 4. [inputs](04/main.c)
### 5. [ponteiros e endereços de memorias](05/main.c)
### 6. [arquivos leitura e escrita](06/main.c)

# Builds:
`gcc [flags] arquivo_fonte.c -o <nome_do_executavel>` <br>
- flags:
    - `-E` => coloca o conteúdo dos arquivos .h no código, expande #define e remove comentários;
    - `-S` => traduz o código C limpo para código assembly específico da arquitetura do seu processador (x86_64);
    - `-Wall` => ativa os principais avisos (warnings) de código suspeito (variáveis não usadas, comparações erradas, etc.);
    - `-Wextra` => ativa avisos extras que não estão no `-Wall`;
    - `-Werror` => transforma qualquer warning em erro de compilação, obrigando você a corrigir antes de gerar o .exe;
    - `-I <pasta>`: diz ao GCC onde procurar arquivos de cabeçalho (.h) personalizados;
    - `-L <pasta>`: diz onde procurar arquivos de bibliotecas compiladas (.a ou .lib);
    - `-l <nome> `: linka uma biblioteca externa. Exemplo clássico: `-lm` para linkar a biblioteca matemática (math.h) 
    em sistemas Unix/MinGW;
    - `-O0` => compila o mais rápido possível. cada linha C corresponde exatamente às instruções geradas;
    - `-Og` => aplica melhorias leves que não atrapalham a leitura das variáveis no depurador;
    - `-O1` => reduz o tamanho do código e o tempo de execução sem demorar muito para compilar;
    - `-O2` => ativa quase todas as otimizações seguras. dá o melhor equilíbrio entre velocidade, tamanho e tempo de compilação;
    - `-O3` => foca 100% em velocidade máxima (vetorização pesada, inlining agressivo), mesmo que o .exe 
    fique maior e demore mais para compilar;	
    - `-Os` => igual ao -O2, mas desativa tudo que aumenta o tamanho do arquivo final (size);

- instalção do gcc no windwos:
    1. install [MSYS2](https://github.com/msys2/msys2-installer/releases/download/2024-12-08/msys2-x86_64-20241208.exe)
    2. altualiza o terminal, msys2 : pacman -Syu
    3. instla o gcc no msys2 : pacman -S mingw-w64-ucrt-x86_64-gcc
    4. add ao path do win C:\msys64\ucrt64\bin <br>
        - __renecia todos os terminais, o vscode "conta" como terminal.__ 

<br><br>
# Docs:
* [w3schools](https://www.w3schools.com/c)
* [devdocs](https://devdocs.io/c/)
* [Beej’s Guide to C Programming](https://beej.us/guide/bgclr/pdf/bgclr_a4_bw_1.pdf)

<br><br>
# [Notas Gerais](notas.txt)

