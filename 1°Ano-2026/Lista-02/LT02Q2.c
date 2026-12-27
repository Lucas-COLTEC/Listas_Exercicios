/* Bibliotecas */

#include <stdio.h>

/* Constantes */

#define SUCESSO 0

/* Função Principal */

int main(int argc, char ** argv) {

    int Lado_1, Lado_2, Lado_3;
    int Maior_Lado, Soma_Lados;

    printf("Digite o primeiro lado do triângulo => ");
    scanf("%d", &Lado_1);

    printf("Digite o segundo lado do triângulo  => ");
    scanf("%d", &Lado_2);

    printf("Digite o terceiro lado do triângulo => ");
    scanf("%d", &Lado_3);
    
    if (Lado_1 > Lado_2 && Lado_1 > Lado_3)
    {
        Maior_Lado = Lado_1;
        Soma_Lados = Lado_2 + Lado_3;
    }
    else if (Lado_2 > Lado_1 && Lado_2 > Lado_3)
    {
        Maior_Lado = Lado_2;
        Soma_Lados = Lado_1 + Lado_3;
    }
    else
    {
        Maior_Lado = Lado_3;
        Soma_Lados = Lado_1 + Lado_2;
    }

    if (Maior_Lado < Soma_Lados)
    {
        printf("Os lados formam um triângulo.\n");
    }
    else
    {
        printf("Os lados não formam um triângulo.\n");
    }
    
    // Término do programa
    return SUCESSO;
}