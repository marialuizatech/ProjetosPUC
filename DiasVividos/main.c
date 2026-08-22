#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("\nDias vividos ate o ultimo aniversario! \n");
    printf("\nDigite sua idade: \n");
    int idade;
    scanf("%d", &idade);
    int diasVividos = idade * 365;
    printf("\nOs dias vividos sao: %d \n", diasVividos);
    return 0;
}
