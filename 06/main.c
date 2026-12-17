#include <stdio.h>
#include <stdbool.h>

FILE *fptr;
 
void escrita(char* path, char* texto){
    //abrir o a conexção com o arquivo(no modo apenas escrita)
    fptr = fopen(path, "w");
    
    fprintf(fptr, texto);
    
    //fecha a conexção com o arquivo
    fclose(fptr);
}

void add_linha(char* path, char* texto){
    //abrir o a conexção com o arquivo(no modo de edição)
    fptr = fopen(path, "a");
    
    //nesse caso ele vai add o texto
    fprintf(fptr, texto);
    
    fclose(fptr);
}

void ler_arquivo(char* path){
    //abrir  a conexção com o arquivo(no modo de leitrua)
    fptr = fopen(path, "r");

    char textoTxt[100];
    
    //função ler por linha
    // var para amarzenar, tamnho da var para amarzenar os dados, var da coneção
    while (fgets(textoTxt, 100,  fptr)){
        printf("%s\n", textoTxt);
    }

    fclose(fptr);
}
    
int main(){
    escrita("test.txt", "hello world.");
    add_linha("test.txt", "\nVoce esta bem?");
    ler_arquivo("test.txt");
}

