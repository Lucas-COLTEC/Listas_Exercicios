/* Bibliotecas */

#include <stdio.h>

/* Constantes */

#define SUCESSO           0
#define MÉDIA_ARITIMÉTICA 6

/* Função Principal */

int main(int argc, char ** argv) {

    int Primeiro_Valor,
        Segundo_Valor,
        Terceiro_Valor,
        Quarto_Valor,
        Quinto_Valor,
        Sexto_Valor;
    int Resultado;

    printf("Digite seis valores inteiros (1, 2, 3, 4, 5, 6) => ");
    scanf("%d, %d, %d, %d, %d, %d", &Primeiro_Valor,
                                    &Segundo_Valor, 
                                    &Terceiro_Valor, 
                                    &Quarto_Valor, 
                                    &Quinto_Valor,
                                    &Sexto_Valor);

    Resultado = Primeiro_Valor + Segundo_Valor + Terceiro_Valor + Quarto_Valor + Quinto_Valor + Sexto_Valor;
    Resultado = Resultado / MÉDIA_ARITIMÉTICA;

    printf("(%d + %d + %d + %d + %d + %d) / 6 = %d\n", Primeiro_Valor, 
                                                 Segundo_Valor,
                                                 Terceiro_Valor,
                                                 Quarto_Valor,
                                                 Quinto_Valor,
                                                 Sexto_Valor, 
                                                 Resultado);

    printf("A média aritmética dos seis valores digitados é => %d\n", Resultado);

    // Término do programa
    return SUCESSO;
}