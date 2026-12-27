/* Bibliotecas */

#include <stdio.h>

/* Constantes */

#define SUCESSO 0

/* Função Principal */

int main(int argc, char ** argv) {

    int Dia_Semana;

    printf("+======= Dias da Semana =======+\n");
    printf("| 1 - Domingo                  |\n");
    printf("| 2 - Segunda-feira            |\n");
    printf("| 3 - Terça-feira              |\n");
    printf("| 4 - Quarta-feira             |\n");
    printf("| 5 - Quinta-feira             |\n");
    printf("| 6 - Sexta-feira              |\n");
    printf("| 7 - Sábado                   |\n");
    printf("+==============================+\n");

    printf("Digite o número correspondente ao dia da semana => ");
    scanf("%d", &Dia_Semana);

    switch (Dia_Semana)
    {
    case 1:
        printf("+---------------+\n");
        printf("|    Domingo    |\n");
        printf("+---------------+\n");
        break;

    case 2:
        printf("+---------------+\n");
        printf("| Segunda-feira |\n");
        printf("+---------------+\n");
        break;

    case 3:
        printf("+---------------+\n");
        printf("|  Terça-feira  |\n");
        printf("+---------------+\n");
        break;

    case 4:
        printf("+---------------+\n");
        printf("| Quarta-feira  |\n");
        printf("+---------------+\n");
        break; 

    case 5:
        printf("+---------------+\n");
        printf("| Quinta-feira  |\n");
        printf("+---------------+\n");
        break; 

    case 6:
        printf("+---------------+\n");
        printf("|  Sexta-feira  |\n");
        printf("+---------------+\n");
        break;

    case 7:
        printf("+---------------+\n");
        printf("|    Sábado     |\n");
        printf("+---------------+\n");
        break;
    
    default:
        printf("Dia da Semana invalido.\n");
        break;
    }

    // Término do programa
    return SUCESSO;
}