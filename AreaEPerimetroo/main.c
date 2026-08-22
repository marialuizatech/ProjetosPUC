#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("\nCalculo de Area e Perimetro de um quadrado!");
    printf("\nDigite o valor do lado do quadrado: ");
    float lado;
    scanf("%f", &lado);
    float perimetro = lado * 4;
    float area = lado * lado;
    printf("\nO perimetro eh: %f \n", perimetro);
    printf("\nA area eh: %f \n", area);

    return 0;
}
