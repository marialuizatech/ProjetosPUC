#include <stdio.h>
#include <stdlib.h>

int main()
{
        printf("Calculo de latas necessarias!\n");
        printf("\nDigite a largura: ");
    float largura, altura;
        scanf("%f", &largura);
        printf("\nDigite a altura: ");
        scanf("%f", &altura);
    float latas = (largura * altura) / 18;
        printf("\nA quantidade necessaria de latas eh: %f", latas);
    return 0;
}
