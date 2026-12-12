#include <stdio.h>
//importa o tipo de dados bool
#include <stdbool.h>

// "#pragma region" -> #region; o c trada o #pragma como se fosse um comentario
#pragma region tipos de dados primitivos
int int1, int2;
int intVaule = 0;

//char(só um craecter) é diferente de string
/*Data size
Data Type |	Size
int 	  | 2 or 4 bytes
float 	  | 4 bytes
double 	  | 8 bytes
char 	  | 1 byte
*/
char char1, char2;
char charVaule = 'a';

float float1, float2;
float floatVaule1 = 0, floatVaule2 = 0.0;

double double1 = 1.79; 
/* difrença entre double é float, o "//" -> resudado de printf()
double doubleVaule = 1.79; // 1.7900000000
float floatVaule3 = 1.79; // 1.5900000000
*/

bool bool1, bool2;
bool boolVaule1 = false, boolVaule2 = 0; // false
bool boolVaule3 = true, boolVaule4 = 1, boolVaule5 = 5; // true

/* variações dos tipos de var primitivos
Type 	               |   Size 	        | Range (commonly) 	                                               |Format Specifier
================================================================================================================================
short int              | 2 bytes 	        | -32,768 to 32,767 	                                           |     %hd
================================================================================================================================
unsigned int           | 2 or 4 bytes 	    | 0 to 65,535 (2 bytes)                                            |
                                            | 0 to 4,294,967,295 (4 bytes) 	                                   |     %u
================================================================================================================================
long int 	           | 4 or 8 bytes 	    | -2,147,483,648 to 2,147,483,647 (4 bytes)                        |
================================================================================================================================
                                            | -9,223,372,036,854,775,808 to 9,223,372,036,854,775,807 (8 bytes)| 	 %ld
================================================================================================================================
long long int 	       | 8 bytes 	        | -9,223,372,036,854,775,808 to 9,223,372,036,854,775,807 	       |     %lld
================================================================================================================================
unsigned long int      | 4 or 8 bytes 	    | 0 to 4,294,967,295 (4 bytes)                                     |
                                            | 0 to 18,446,744,073,709,551,615 (8 bytes) 	                   |     %lu
================================================================================================================================
unsigned long long int | 8 bytes 	        | 0 to 18,446,744,073,709,551,615 	                               |     %llu
================================================================================================================================
long double 	       | 8, 12, or 16 bytes | Implementation-dependent, but more precision than double 	       |     %Lf
*/

// "#pragma endregion" -> endregion
#pragma endregion

#pragma region tipos de dados "complexos"
//arry de int
int list1[1], list2[6];
int listVaule[] = {-1, 5, 0, 16, 9};

//matrix( arry de arry )
int matrix1[3][3] = {
    {1, 2, 3},
    {4, 5, 6},
    {7, 8, 9}
};

//equivalente ao strings(arry de char)
char strVaule[] = "Hello, world!";
//limita a receber apenas 3 caracter, toda str existe um carect nulo(\0) por isso tem que ser um a mas
char strVauleLimiti[4]="abc";

//arry de str
char arryString[2][5] = {"test","test"};
#pragma endregion

//constande tipo NOMECONSANDE(PADRÃO EM CAIXA ALTA)
const int CONSTINT = 90;
/*se fizer o comando:
CONSTINT =30; 
otputu erro
*/


int main(){
    #pragma region vars
    //primitivos
    int _int = 012;
    float _float = 1234567.89;
    double _double = 1234567.89;
    char _char = 'a', _char2 = 65;
    char _str[] = "exto", _str10[10] = "hello"; // exite carecte nulos( ) ou \0 ; ou seja: hello\0\0\0\0\0...
    //matrix
    char _matrix[2][7] = {"test1", "test2"};

    int n1 = 1 , n2 = 2;
    //conveção de resuldado
    float n3 = (float) n1/n2;
    #pragma endregion

    #pragma region print number
    printf("prints var's(int's, float's, double)\n");
    printf("%%d, _int  => %d\n\n", _int);
    printf("%%i, _int  => %i\n\n", _int);
    printf("%%f, _float  => %f\n\n", _float);
    printf("%%.1f, _float  => %.1f\n\n", _float);
    printf("%%lf, _double => %lf\n\n", _double);
    printf("\"int n1 = 1 , n2 = 2;\n float n3 = (float) n1/n2;\n printf(%%f, n3);\"  => %f\n\n", n3);
    #pragma endregion

    #pragma region print chars/str
    printf("prints var's(int's)\n");
    printf("%%c,_char => %c\n\n",_char);
    printf("%%c,_char2 => %c\n\n",_char2);
    printf("%%d,_char => %d\n\n",_char);

    printf("%%s,_str => %s\n\n",_str);
    printf("%%s,_str10 => %s\n\n",_str10);
    #pragma endregion

    #pragma region print matrix
    printf("prints var's(matrix's)\n");
    //sizeof(var) -> mostra quando ele consome na memoria do compudador não quandos elementos ele tem 
    printf("%%lld, sizeof(_matrix) => %lld\n\n", sizeof(_matrix)); 
    printf("%%zu,sizeof(_matrix) => %zu\n\n", sizeof(_matrix)); 
    printf("%%s,_matrix[1] => %s\n\n", _matrix[1]);
    #pragma endregion

    printf("operadores(bool)\n");
    printf("1 == 2 => %d", 1 == 2);

    return 0;
}
