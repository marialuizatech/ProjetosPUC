#include <stdio.h>
#include <stdlib.h>

int main()
{
        printf("\nPeso ideal feminino!\n");
        printf("\nDigite a altura em metros: ");
    float altura;
        scanf("%f", &altura);
    float pesoIdeal = (altura * 62.1) - 44.7;
        printf("\nO peso ideal eh: %f ", pesoIdeal);
    return 0;
}
