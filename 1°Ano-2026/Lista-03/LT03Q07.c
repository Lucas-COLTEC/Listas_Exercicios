/* Bibliotecas */

#include <stdio.h>

/* Constantes */

#define SUCESSO 0

/* Função Principal */

int main(int argc, char ** argv) {

    int Número_Alunos;
    float Nota_Final;
    float Percentual_Aprovação;
    float Percentual_Reprovação;
    int Aprovados;
    int Reprovados;

    printf("Quantidade de Aluno(s) => ");
    scanf("%d", &Número_Alunos);

    for (int i = 1; i <= Número_Alunos; i++)
    {
        printf("Nota Final do Aluno %d => ", i);
        scanf("%f", &Nota_Final);

        if (Nota_Final >= 60.0)
        {
            Aprovados++;
        }
    }

    Percentual_Aprovação = (Aprovados * 100.0) / Número_Alunos;
    Percentual_Reprovação = 100.0 - Percentual_Aprovação;

    Reprovados = Número_Alunos - Aprovados;

    printf("====================================\n");
    printf("Quantidade de Aluno(s)     => %d\n", Número_Alunos);
    printf("------------------------------------\n");
    printf("Quantidade de Aprovado(s)  => %d\n", Aprovados);
    printf("Quantidade de Reprovado(s) => %d\n", Reprovados);
    printf("------------------------------------\n");
    printf("Percentual de Aprovação    => %.2f%%\n", Percentual_Aprovação);
    printf("Percentual de Reprovação   => %.2f%%\n", Percentual_Reprovação);
    printf("====================================\n");

    // Término do programa
    return SUCESSO;
}