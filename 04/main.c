#include <stdio.h>
#include <stdbool.h>


//o c usar codigo assinc para limpar a tela
void clear() {
    printf("\e[1;1H\e[2J");
    return;
}

int main(){
    int idade;
    char nome[120], maiorIdade;
    bool isContinua = true;

    //&var/const  -> server para ele pega a pocição da var na memoria
    //não da para colocoar a função de print junto com a de ler o terminal que nem os inputs do python  
    printf("digite a sua idade: ");
    scanf("%d", &idade);
    printf("\n");
    
    printf("digite o seu nome: ");
    scanf("%s", nome);
    printf("\n");
    
    while (isContinua == true){
        printf("vc e de maior de idade(s/n)? ");
        scanf("%c", &maiorIdade);
        printf("\n");
    
        switch (maiorIdade){
            case 'S':
            case 's':
                (idade >=  18) ? printf("vc realmete e de maior\n") : printf("vc e menor ainda\n");
                isContinua = false;
                break;
                
            case 'N':
            case 'n':
                (idade >=  18) ? printf("vc nao e mais menor\n") : printf("vc realmente e de menor\n");
                isContinua = false;
                break;

            default:
                printf("caracter invalido\n");
                clear();
                break;
        }
    }
    

    printf("\nOla \"%s\", sua idade e de: %d anos", nome, idade);
    return 0;
}
