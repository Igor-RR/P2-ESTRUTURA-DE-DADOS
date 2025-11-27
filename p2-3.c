#include "leitor.c"

/*
    Crie uma variável int chadama numero_secreto e dê um valor a ela (qualquer número de 1 a 100). 

    Peça ao usuário para advinhar o número secreto e continue perguntando até o usuário advinhar.

    Sempre que o usuário errar o número, informe à ele se o número digitado é maior ou menor do que o número secreto.
*/

int main(){

    int numero_secreto = 50;

    printf("Adivinhe o número: \n");

    int numero_user = ler_int();

    while (numero_user != numero_secreto){

        if (numero_user > numero_secreto){

            printf("\nO número é menor!\n\n");
        }

        else{
            printf("\nO número é maior!\n\n");
        }
        
        printf("Tente novamente!: \n");

        numero_user = ler_int();

    }

    printf("\nAcertou MISERAVEL :)\n");

    return 0;
}
