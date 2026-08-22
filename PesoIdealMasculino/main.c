#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("Peso ideal masculino\n");
    printf("\nDigite a altura em metros: ");
    float altura;
    scanf("%f", &altura);
    float pesoIdeal = (altura * 72.7) - 58;
    printf("\nO peso ideal eh: %f ", pesoIdeal);
    return 0;
}
