/* Bibliotecas */

#include <stdio.h>

/* Constantes */

#define SUCESSO 0

/* Função Principal */

int main(int argc, char ** argv) {

    int maior_número = 0, menor_número = 0;
    int número;

    printf("Digite os elementos de um conjunto\n");
    printf("Quando terminar, digite 0\n");

    printf("----------------------------------\n");

    do
    {
        printf("Digite um número => ");
        scanf("%d", &número);

       if (número > 0)
       {
            if (número > maior_número)
            {
                maior_número = número;
            }

            if (menor_número == 0 || número < menor_número)
            {
                menor_número = número;
            }
        }
    } 
    while (número != 0);

    printf("----------------------------------\n");
    
    if (maior_número != 0 && menor_número != 0)
    {
        printf("Maior número do conjunto => %d\n", maior_número);
        printf("Menor número do conjunto => %d\n", menor_número);
    }
    else
    {
        printf("Maior número do conjunto => N/A\n");
        printf("Menor número do conjunto => N/A\n");
    }

    // Término do programa
    return SUCESSO;
}