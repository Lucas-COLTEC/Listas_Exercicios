/* Bibliotecas */

#include <stdio.h>

/* Constantes */

#define SUCESSO 0

/* Função Principal */

int main(int argc, char ** argv) {

    int Numero_1, Numero_2;

    printf("Digite o primeiro número => ");
    scanf("%d", &Numero_1);

    printf("Digite o segundo número  => ");
    scanf("%d", &Numero_2);

    if (Numero_1 > Numero_2)
    {
        printf("O número %d é maior que o número %d.\n", Numero_1, Numero_2);
    }
    else if (Numero_1 < Numero_2)
    {
        printf("O número %d é maior que o número %d.\n", Numero_2, Numero_1);
    }
    else
    {
        printf("Os dois números são iguais.\n");
    }
    
    // Término do programa
    return SUCESSO;
}