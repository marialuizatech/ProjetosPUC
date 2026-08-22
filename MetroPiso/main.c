#include <stdio.h>
#include <stdlib.h>

int main()
{
        printf("Quantidade metros quadrados necessarios para um piso!\n");
        printf("\nDigite o comprimento: ");
    float comprimento, altura;
        ("%f", &comprimento);
        printf("\nDigite a altura: ");
        scanf("%f", &altura);
    float area = comprimento * altura;
        printf("\nSerao necessarios %f metros de piso ", area);

    return 0;
}
