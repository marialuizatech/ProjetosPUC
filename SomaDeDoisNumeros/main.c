#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("Soma de dois numeros!");
    printf("Digite o primeiro numero: \n");
    float n1, n2;
    scanf("%f", &n1);
    printf("\nDigite o segundo numero: ");
    scanf("%f", &n2);
    float SOMA = n1 + n2;
    printf("\nA soma eh: "%f"", SOMA);


    return 0;
}
