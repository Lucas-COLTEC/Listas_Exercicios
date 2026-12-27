/* Bibliotecas */

#include <stdio.h>

/* Constantes */

#define SUCESSO 0


/* Função Principal */

int main(int argc, char ** argv) {
    
    float Salário_Anacrônico, Salário_Atual;
    float Percentual_Aumento;

    printf("Digite o Salário Anacrônico      => ");
    scanf("%f", &Salário_Anacrônico);

    printf("Digite o Salário Atual           => ");
    scanf("%f", &Salário_Atual);

    Percentual_Aumento = ((Salário_Atual - Salário_Anacrônico) / Salário_Anacrônico) * 100;

    printf("Percentual de Aumento do Salário => %f%%\n", Percentual_Aumento);

    // Término do programa
    return SUCESSO;
}