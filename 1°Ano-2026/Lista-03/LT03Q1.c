/* Bibliotecas */

#include <stdio.h>

/* Constantes */

#define SUCESSO   0
#define INTERVALO 100

/* Função Principal */

int main(int argc, char ** argv) {

    int i;

    printf("Números Ímapares [0 ; 100]:\n");

    for (i = 0; i <= INTERVALO; i++)
    {
        if (i % 2 != 0)
        {
            printf("%d\n", i);
        }
    }

    // Término do programa
    return SUCESSO;
}