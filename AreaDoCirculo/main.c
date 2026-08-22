#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("\nCalcular a area do circulo!\n");
    printf("\nDigite o valor do raio do circulo: ");
    float raio;
    scanf("%f", &raio);
    float area = 3.14 * (raio * raio);
    printf("\nA area eh: %f ", area);
    return 0;
}
