#include <stdio.h>
#include <stdbool.h>

/* operadores logicos
    &&  = AND 
    ||  = OR  
    !   = NOT  
*/

void ifIdade(int idade){
    printf("if, else, elif( idade = %d ) \n\n", idade);

    if (idade < 18){
        printf("vc é um meno de idade.\n\n");
    //elif in c
    } else if (idade == 18) {
        printf("olha vc acabou de vira de maior.\n\n");
    } else {
        printf("vc ja e de maior.\n\n");
    }
}

//char* -> sgnifica não tem tamnho defenido na memoria
char* switchCase(int dia){
    switch (dia){
        //o case 0 vai da o mesmo resudado do case 1
        case 0:
        case 1:
            return "segunda"; // no lugar do return eu posso colcar breack or continue
        case 2:
            return "terca";
        case 3:
            return "quarta";
        case 4:
            return "quinta";
        case 5:
            return "sexta";
        case 6:
            return "sabado";
        case 7:
            return "domingo";

        default:
            return "nada";
    }
}

//while e do...while
void WhileDoWhile(int nLoop){
    /*
    um while vai excutar sempre enquando a coidnção for vedairao
    do excuta um vez e casso ainda seja verdadeiro ele continua excundado*
    */

    printf("While e Do...While: \n\n");
    
    int nLoopOff = nLoop + 3;
    
    do{
        printf("nLoop == %d\n", nLoop); 

        nLoop++;
    }
    while (nLoop < nLoopOff);

    printf("\n\n");
}

void triangulo(int base){
    printf("trinagulo: \n\n");
    
    //var incial; condição, incrmentação
    for (int i = 1; i <= base; i++) {
        //espaço até a posição do carecter
        for (int s = 1; s <= base - i; s++){ 
            printf(" "); 
        }

        //triangulo em si
        for (int j = 1; j <= 2 * i - 1; j++) {
            printf("*");
        }
        printf("\n");
    }

    printf("\n");
}


int main(){
    #pragma region vars(inputs)
    const int 
    NOME_DA_PASTA = 3, 
    IDADE = 18, 
    DIA=0, 
    NLOOP=0, 
    TRIANGULO=5 ;
    #pragma endregion

    ifIdade(IDADE);

    printf("if in line:\n \n NOME_DA_PASTA = %d \n",NOME_DA_PASTA);
    printf("(NOME_DA_PASTA != 3) ? printf(\"vc ta na pasta errada, essa é a 3. \\n\") : printf(\"vc ta na pasta certa; \\n\"); \n\n ");

    //(condition) ? expressionTrue : expressionFalse;
    (NOME_DA_PASTA != 3) ? printf("vc ta na pasta errada, essa e a 3ª. \n\n") : printf("vc ta na pasta certa; \n\n"); 

    printf("SwitchCase \n %s\n\n", switchCase(DIA));

    WhileDoWhile(NLOOP);

    triangulo(TRIANGULO);

    return 0;
}

