/* Bibliotecas */

#include <stdio.h>

/* Constantes */

#define SUCESSO 0

/* Função Principal */

int main(int argc, char ** argv) {

    float Numerador, Denominador;
    float Resultado;

    printf("Digite uma Fração (Numerador/Denominador) => ");
    scanf("%f/%f", &Numerador, &Denominador);

    Resultado = Numerador / Denominador;

    printf("O Resultado da fração             %f / %f = %f\n", Numerador, Denominador, Resultado);

    // Término do programa
    return SUCESSO;
}