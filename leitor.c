#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
 
 
int ler_int() {
    int numero;
    scanf("%d",&numero);
    getchar();
    return numero;
}
 
double ler_num_decimal() {
 
    double numero;
    scanf("%lf", &numero);
    getchar();
    return numero;
}
 
char *ler_texto() {
    char *texto = malloc(60*sizeof(char));
    fgets(texto, 60, stdin);
    texto[strcspn(texto, "\n")] = 0; // Remove a nova linha do final
    return texto;
}

bool ler_booleano(char* texto_a, char* texto_b){
    bool Sao_iguais = strcmp(texto_a, texto_b);
}


 
 