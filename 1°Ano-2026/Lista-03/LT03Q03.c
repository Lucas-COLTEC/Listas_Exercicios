/* Bibliotecas */

#include <stdio.h>

/* Constantes */

#define SUCESSO 0
#define TABUADA 10

/* Função Principal */

int main(int argc, char ** argv) {

    int Número;
    int i;

    printf("Digite um número para gerar a tabuada => ");
    scanf("%d", &Número);

    printf("======= Tabuada - %d =======\n", Número);

    for (i = 0; i <= TABUADA; i++)
    {
        printf("%d x %d = %d\n", Número, i, Número * i);
    }

    printf("===========================\n");
    
    // Término do programa
    return SUCESSO;
}