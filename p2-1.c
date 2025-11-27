#include "leitor.c"

/*Exiba os números de 0 a 500, mas apenas aqueles divisíveis por 5.*/

int main(){

    int numero;

    numero = 0;

    while(numero <= 500){

        if (numero%5 == 0 && numero != 0){

            printf("%d \n", numero);
        }
        numero++;
    }
    
    return 0;
}