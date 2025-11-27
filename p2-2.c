#include "leitor.c"

/*# Exercício 02

Mostre um menu de itens ao usuário: 

| Opção | Item | Preço |
| --- | --- | --- |
| 1 | Camisa | R$ 40,00 |
| 2 | Calça | R$ 80,00 |
| 3 | Cinto | R$ 25,00 |
| 4 | Sapatos | R$ 120,00 |
| 5 | Chapéu | R$ 35,00 |
| 0 | Finalizar |  |

Permita que o usuário escolha até 5 itens (os itens podem ser repetidos, se o usuário quiser comprar 5 vezes o mesmo chapéu, não tem problema). Se o usuário escolher a opção finalizar, encerrar o programa. Ao final do programa, mostrar o custo total dos itens.*/


int main(){

    int escolhas = 5;

    int opcao;

    printf("MENU DE ITENS \n\n");

    printf("Opção - Item - Preço \n");

    printf("--- - --- - --- \n");

    printf("1 - Camisa - R$ 40,00 \n");
    printf("2 - Calça - R$ 80,00 \n");
    printf("3 - Cinto - R$ 25,00 \n");
    printf("4 - Sapatos - R$ 120,00 \n");
    printf("5 - Chapéu - R$ 35,00 \n");
    printf("0 - FINALIZAR -__- \n");

    printf("--- - --- - --- \n\n");

    int soma = 0;

    while (escolhas > 0){

        printf("Escolha uma opção: \n");

        opcao = ler_int();

        if (opcao == 0){
            printf("FIM \n");
            break;
        }

        else {
            switch (opcao){
                case 1:
                    printf("Você escolheu a camiseta! \n");
                    soma = soma + 40;
                    break;
                case 2:
                    printf("Você escolheu a calça!\n");
                    soma = soma + 80;
                    break;
                case 3:
                    printf("Você escolheu o cinto!\n");
                    soma = soma + 25;
                    break;
                case 4:
                    printf("Você escolheu os Sapatos!\n");
                    soma = soma + 120;
                    break;
                case 5:
                    printf("Você escolheu o Chapéu!\n");
                    soma = soma + 35;
                    break;
            }
            escolhas = escolhas - 1;
        }
    }
    
    printf("Custo total: R$ %d,00 \n",soma);
}