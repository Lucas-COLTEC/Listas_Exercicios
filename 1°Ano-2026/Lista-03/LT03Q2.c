/* Bibliotecas */

#include <stdio.h>

/* Constantes */

#define SUCESSO 0

/* Função Principal */

int main(int argc, char ** argv) {

    int Fator, Produto = 1;

    printf("Digite números para muliplicar (digite 0 para encerrar):\n");

   do {
        scanf("%d", &Fator);

        if (Fator != 0) 
        {
            Produto = Fator * Produto;
        }
    } while (Fator != 0);

    printf("Produto dos Números digitados => %d\n", Produto);

    // Término do programa
    return SUCESSO;
}