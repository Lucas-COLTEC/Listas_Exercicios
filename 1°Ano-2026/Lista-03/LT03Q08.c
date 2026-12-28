/* Bibliotecas */

#include <stdio.h>

/* Constantes */

#define SUCESSO 0

/* Função Principal */

int main(int argc, char ** argv) {

    int numero, i;
    double e = 1.0, termo = 1.0;

    printf("Que confere a precisão do número de euler (e) até n termos => ");
    scanf("%d", &numero);

    for (i = 1; i <= numero; i++)
    {
        termo = termo / i;
        e = e + termo;
    }

    printf("Precisão de acordo com o %d, número de euler (e) é igual a  => %lf\n", numero, e);

    // Término do programa
    return SUCESSO;
}