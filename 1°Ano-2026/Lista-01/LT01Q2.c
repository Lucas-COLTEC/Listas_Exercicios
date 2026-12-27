/* Bibliotecas */

#include <stdio.h>

/* Constantes */

#define SUCESSO 0

/* Função Principal */

int main(int argc, char ** argv) {

    int Primeiro_Valor,
        Segundo_Valor,
        Terceiro_Valor,
        Quarto_Valor,
        Quinto_Valor;
    int Resultado;

    printf("Digite cinco valores inteiros (1, 2, 3, 4, 5) => ");
    scanf("%d, %d, %d, %d, %d", &Primeiro_Valor,
                                &Segundo_Valor, 
                                &Terceiro_Valor, 
                                &Quarto_Valor, 
                                &Quinto_Valor);

    Resultado = Primeiro_Valor + Segundo_Valor + Terceiro_Valor + Quarto_Valor + Quinto_Valor;

    printf("%d + %d + %d + %d + %d = %d\n", Primeiro_Valor, 
                                            Segundo_Valor,
                                            Terceiro_Valor,
                                            Quarto_Valor,
                                            Quinto_Valor, 
                                            Resultado);

    // Término do programa
    return SUCESSO;
}