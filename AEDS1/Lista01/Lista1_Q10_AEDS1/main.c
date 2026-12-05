#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    printf("\nEquacao de segundo grau!\n");
    int a, b, c;
    printf("\nDigite o valor de a: ");
    scanf("%i", &a);
    printf("\nDigite o valor de b: ");
    scanf("%i", &b);
    printf("\nDigite o valor de c: ");
    scanf("%i", &c);

    if (a == 0) {
        printf("\nNao e uma equacao de segundo grau (a nao pode ser 0).\n");
        return 0;
    }

    double delta = (b * b) - 4*a*c;

    if (delta < 0) {
        printf("\nNao existem raizes reais (delta negativo).\n");
    } else {
        double raiz = sqrt(delta);
        double bhaskarax = (-b + raiz)/(2*a);
        double bhaskarax1 = (-b - raiz)/(2*a);
        printf("\nO valor das raizes sao: %lf, %lf\n", bhaskarax, bhaskarax1);
    }

    return 0;
}
