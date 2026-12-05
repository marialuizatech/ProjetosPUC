#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("Verificar se eh um triangulo com base nos lados!\n");
    int a, b, c;
    printf("\nDigite o primeiro lado: ");
    scanf("%i", &a);
    printf("\nDigite o segundo lado: ");
    scanf("%i", &b);
    printf("\nDigite o terceiro lado: ");
    scanf("%i", &c);

    if ( a < (b + c) && b < (a + c) && c < (a + b)){
        printf("\nForma um triangulo!");
    }
    else{
        printf("\nNao forma um triangulo!");
    }
    return 0;
}
