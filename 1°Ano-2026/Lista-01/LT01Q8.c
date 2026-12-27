/* Bibliotecas */

#include <stdio.h>

/* Constantes */

#define SUCESSO 0


/* Função Principal */

int main(int argc, char ** argv) {

    int Idade;
    char Letra_inicial;

    printf("Digite a sua idade em seguida a Letra Inicial do seu Nome (15 L) => ");
    scanf("%d %c", &Idade, &Letra_inicial);

    printf("Idade = %d - Letra Inicial do seu Nome = %c\n", Idade, Letra_inicial);

    // Término do programa
    return SUCESSO;
}