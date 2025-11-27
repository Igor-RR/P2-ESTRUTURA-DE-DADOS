#include "leitor.c"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*
Crie um jogo onde o usuário começa com um saldo de 1000 pontos. 

Peça para ele adivinhar o valor de um número que foi gerado aleatoriamente (entre 1 a 10). 

Toda vez que ele acertar, incremente 300 pontos no saldo. Toda vez que ele errar, remova 100 pontos.

Continue gerando números e perguntando ao usuário até que o saldo dele acabe (game over) ou ele consiga atingir uma saldo de 3000 pontos (mensagem de parabéns).
*/

int main(){

    srand(time(NULL));

    

    int saldo = 1000;

    while(saldo < 3000 && saldo > 0){

        int n_aleatorio = rand() % 10 + 1;

        printf("Tente adivinhar o número: \n");

        int n_user = ler_int();

        if (n_user == n_aleatorio){
            printf("Parabéns, você acertou! \n");
            saldo = saldo + 300;
        }
        else{
            printf("Você errou! >:( \n");
            saldo = saldo - 100;
        }
    }

    if (saldo > 3000){
        printf("Parabéns, você venceu !!!\n");
    }
    else{
        printf("GAME OVER \n");
    }

    return 0;
}