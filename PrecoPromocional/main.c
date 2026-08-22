#include <stdio.h>
#include <stdlib.h>

int main()
{
        printf("Calculo promocional com 15 por cento de desconto!\n");
        printf("\nDigite o preco do produto: ");
    float preco, precoPromocional;
        scanf("%f", &preco);
        precoPromocional = preco - (preco * 0.15);
        printf("\nO preco promocional fica: %f reais", precoPromocional);
    return 0;
}
