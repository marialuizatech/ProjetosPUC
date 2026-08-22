#include <stdio.h>
#include <stdlib.h>

int main()
{
        printf("Media de numeros reais!\n");
        printf("\nDigite o primeiro numero: ");
    float a, b, c;
        scanf("%f", &a);
        printf("\nDigite o segundo numero: ");
        scanf("%f", &b);
        printf("\nDigite o terceiro numero: ");
        scanf("%f", &c);
    float media = (a + b + c) / 3;
        printf("\nA media dos tres numeros eh: %f", media);

    return 0;
}
