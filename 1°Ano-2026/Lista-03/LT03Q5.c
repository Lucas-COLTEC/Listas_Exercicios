/* Bibliotecas */

#include <stdio.h>

/* Constantes */

#define SUCESSO 0
#define TABUADA 10

/* Função Principal */

int main(int argc, char ** argv) {

        int i, j;

        for (i = 1; i <= TABUADA; i++)
        {
            printf("======= Tabuada - %d =======\n", i);

                for (j = 1; j <= TABUADA; j++)
                {
                        printf("%d x %d = %d\n", i, j, i * j);
                }

            printf("===========================\n");
            printf("\n");
        }

    // Término do programa
    return SUCESSO;
}