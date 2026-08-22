#include <stdio.h>
#include <stdlib.h>

int main()
{
        printf("Preco da conta de energia!\n");
        printf("\nDigite o consumo de kWh: ");
    float consumo, preco;
        scanf("%f", &consumo);
        printf("\nDigite o preco do kWh: ");
        scanf("%f", &preco);
    float conta = consumo * preco;
        printf("\nO valor da conta eh: %f", conta);

    return 0;
}
