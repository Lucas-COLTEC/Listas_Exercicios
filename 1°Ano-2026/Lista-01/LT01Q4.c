/* Bibliotecas */

#include <stdio.h>

/* Constantes */

#define SUCESSO 0


/* Função Principal */

int main(int argc, char ** argv) {

    float Valor_H;

    printf("1/1 + 1/2 + 1/3 + 1/4 + 1/5 = H\n");

    Valor_H = 1.0/1 + 1.0/2 + 1.0/3 + 1.0/4 + 1.0/5;
    printf("H = %f\n", Valor_H);

    // Término do programa
    return SUCESSO;
}