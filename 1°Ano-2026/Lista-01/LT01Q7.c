 /* Bibliotecas */

#include <stdio.h>

/* Constantes */

#define SUCESSO 0


/* Função Principal */

int main(int argc, char ** argv) {

    float Nota1_1, Nota2_1, Nota3_1;
    float Nota1_2, Nota2_2, Nota3_2;
    float Nota1_3, Nota2_3, Nota3_3;

    printf("Digite as três notas do 1°Aluno (1, 2, 3) => ");
    scanf("%f, %f, %f", &Nota1_1, &Nota2_1, &Nota3_1);

    printf("Digite as três notas do 2°Aluno (1, 2, 3) => ");
    scanf("%f, %f, %f", &Nota1_2, &Nota2_2, &Nota3_2);

    printf("Digite as três notas do 3°Aluno (1, 2, 3) => ");
    scanf("%f, %f, %f", &Nota1_3, &Nota2_3, &Nota3_3);

    printf("+------------------------------------+\n");
    printf("| Alunos | 1°Nota |  2°Nota | 3°Nota |\n");
    printf("+------------------------------------+\n");
    printf("|   1°   |  %.2f  |  %.2f   |  %.2f  |\n", Nota1_1, Nota2_1, Nota3_1);
    printf("|   2°   |  %.2f  |  %.2f   |  %.2f  |\n", Nota1_2, Nota2_2, Nota3_2);
    printf("|   3°   |  %.2f  |  %.2f   |  %.2f  |\n", Nota1_3, Nota2_3, Nota3_3);
    printf("+------------------------------------+\n");  

    // Término do programa
    return SUCESSO;
}