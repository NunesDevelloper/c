#include <stdio.h>
#include <stdbool.h>
/*toda var/constande é quarda num indereço da memoria ram
com isso o c permite programar, manipula, a nivel de acesso direto a memoria, perdendo apenas 
para o asembly. */

int nInt = 0;

/*criação de ponteiros
Os ponteiros literamente apónta o endereço da var e permite nos manipular a var principal(nesse caso a nInt) 
*/
int* adresNInt = &nInt;
/*mesma coisa da linha de cima,
entre tando notace que a linha de cima fala que 
tudo que eu colocar lá vai ser um poteiro do tipo 
int, já na linha de baicho ele fala que apenas a var
'adres2NInt é um ponteiro' 
*/
int  *adres2NInt = &nInt; 

int arryInt[3] = {10, 65, -9};
//divide por 4 por que o int ocupa 4 bytes na memoria
int arryIntSize = sizeof(arryInt)/4 ;
int *ptrArryInt = arryInt;

int main(){

    //%p -> permite printar o endereço da memoria na string
    //&varName -> o "&" permite acessar o endereço em si da var dentro da memoria.
    printf("endereco direto da var 'nInt' -> %p\n", &nInt);
    
    printf("output direto do ponteiro do 'nInt' -> %p\n", &nInt);
    printf("valor antraves do endereco da var 'nInt' -> %d\n", *adresNInt);

    /*seta novo valor para nInt atrves do adresNInt
    o "*" server para nos falar apra o c q estamos manibulando diretamente a memoria(no caso o endereço dela) 
    */
    *adresNInt = -8;

    printf("novo valor do 'nInt' setado atraves do 'adresNInt' -> %d\n\n", nInt);
    

    printf("ponteiros de arrys \n\n");
    for (int i = 0; i < arryIntSize ; i++){
        printf("valor do 'arryInt[%d]' -> %d\n", i, arryInt[i]);
        printf("valor do endereco de memoria de 'arryInt[%d]' -> %p\n", i, &arryInt[i]);
    }

    printf("primeiro elemento do 'arryInt' -> %d\n ", *arryInt);
    printf("segundo elemento do 'arryInt' -> %d\n\n ", *(arryInt + 1));
    
    
    printf("ponteiro do arryInt -> ptrArryInt \n\n");
    for (int i = 0; i < arryIntSize ; i++){
        printf("valor do 'ptrArryInt[%d]' -> %d\n", i, *(ptrArryInt + i));
    }

    return 0;
}