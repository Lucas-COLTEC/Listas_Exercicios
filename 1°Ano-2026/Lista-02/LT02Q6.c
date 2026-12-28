/* Bibliotecas */

#include <stdio.h>

/* Constantes */

#define SUCESSO 0

/* Função Principal */

int main(int argc, char ** argv) {

    float altura;
    char sexo;

    printf("%-8s%-10s=> ", "Altura", "(metros)");
    scanf("%f", &altura);

    printf("%-8s%-10s=> ", "Sexo", "(M/F)");
    scanf(" %c", &sexo);

    if (sexo == 'M' || sexo == 'm') 
    {
        printf("%-18s=> %.2f kg\n", "Peso ideal", (72.7 * altura) - 58);
    } 
    else if (sexo == 'F' || sexo == 'f') 
    {
        printf("%-18s=> %.2f kg\n", "Peso ideal", (62.1 * altura) - 44.7);
    } 
    else 
    {
        printf("Sexo inválido. Por favor, insira 'M' para masculino ou 'F' para feminino.\n");
    }

    // Término do programa
    return SUCESSO;
}