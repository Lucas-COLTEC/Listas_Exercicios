/* Bibliotecas */

#include <stdio.h>

/* Constantes */

#define SUCESSO 0

/* Função Principal */

int main(int argc, char ** argv) {

    float nota11, nota12, nota13;
    float nota21, nota22, nota23;
    float nota31, nota32, nota33;
    float media1, media2, media3;
    char Conceito1, Conceito2, Conceito3;

    printf("Digite as três notas do Aluno 1 (xx xx xx) => ");
    scanf("%f %f %f", &nota11, &nota12, &nota13);

    printf("Digite as três notas do Aluno 2 (xx xx xx) => ");
    scanf("%f %f %f", &nota21, &nota22, &nota23);

    printf("Digite as três notas do Aluno 3 (xx xx xx) => ");
    scanf("%f %f %f", &nota31, &nota32, &nota33);

    // Cálculo que confere a média das três notas

    media1 = (nota11 + nota12 + nota13) / 3;
    media2 = (nota21 + nota22 + nota23) / 3;
    media3 = (nota31 + nota32 + nota33) / 3;

    // Estrutura condicional que confere o conceito de cada aluno

        // Aluno 1
    if (media1 >= 90) 
    {
        Conceito1 = 'A';
    } 
    else if (media1 >= 80) 
    {
        Conceito1 = 'B';
    } 
    else if (media1 >= 70) 
    {
        Conceito1 = 'C';
    } 
    else if (media1 >= 60) 
    {
        Conceito1 = 'D';
    } 
    else 
    {
        Conceito1 = 'R';
    }
    
        // Aluno 2  
    if (media2 >= 90) 
    {
        Conceito2 = 'A';
    } 
    else if (media2 >= 80) 
    {
        Conceito2 = 'B';
    } 
    else if (media2 >= 70) 
    {
        Conceito2 = 'C';
    } 
    else if (media2 >= 60) 
    {
        Conceito2 = 'D';
    } 
    else 
    {
        Conceito2 = 'R';
    }
    
        // Aluno 3
    if (media3 >= 90) 
    {
        Conceito3 = 'A';
    } 
    else if (media3 >= 80) 
    {
        Conceito3 = 'B';
    } 
    else if (media3 >= 70) 
    {
        Conceito3 = 'C';
    } 
    else if (media3 >= 60) 
    {
        Conceito3 = 'D';
    } 
    else 
    {
        Conceito3 = 'R';
    }

    printf("\nProva 1\tProva 2\tProva 3\tConceito\n");
    printf("%.2f\t%.2f\t%.2f\t%c\n", nota11, nota12, nota13, Conceito1);
    printf("%.2f\t%.2f\t%.2f\t%c\n", nota21, nota22, nota23, Conceito2);
    printf("%.2f\t%.2f\t%.2f\t%c\n", nota31, nota32, nota33, Conceito3);

    // Término do programa
    return SUCESSO;
}