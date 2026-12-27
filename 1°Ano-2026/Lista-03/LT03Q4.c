/* Bibliotecas */

#include <stdio.h>

/* Constantes */

#define SUCESSO 0

/* Função Principal */

int main(int argc, char ** argv) {
     
    int Número_Fatorial, Resultado;
    int i;

    printf("Calculo Fatorial (!n)=> ");
    scanf("!%d", &Número_Fatorial);

    Resultado = Número_Fatorial;

    for (i = 1; i < Número_Fatorial; i++)
    {
        Resultado = Resultado * i;
    }

    printf("O Fatorial de %d = %d\n", Número_Fatorial, Resultado);

    // Término do programa
    return SUCESSO;
}