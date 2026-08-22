#include <stdio.h>
#include <stdlib.h>

int main()
{
        printf("Calcular perimetro do triangulo!\n");
        printf("\nDigite o valor do primeiro lado: ");
    float a, b, c;
        scanf("%f", &a);
        printf("\nDigite o valor do segundo lado: ");
        scanf("%f", &b);
        printf("\nDigite o valor do terceiro lado: ");
        scanf("%f", &c);
    float perimetro = a + b + c;
        printf("\nO perimetro eh: %f", perimetro);
    return 0;
}
