/* Bibliotecas */

#include <stdio.h>

/* Constantes */

#define SUCESSO 0

/* Função Principal */

int main(int argc, char ** argv) {

    int numero, i;
    int fant = 1, fsuc = 1, som;

    printf("Digite um número para conferir os n primeiros números de fibonacci => ");
    scanf("%d", &numero);

    for (i = 1; i <= numero; i++) {
        printf("%d ", fant);

        som = fant + fsuc;
        fant = fsuc;
        fsuc = som;
    }

    printf("\n");

    // Término do programa
    return SUCESSO;
}