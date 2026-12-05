#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("Verificar o maior entre 3 numeros!\n");
    int n, n1, n2;
    printf("\nDigite o primeiro numero: ");
    scanf("%i", &n);
    printf("\nDigite o segundo numero: ");
    scanf("%i", &n1);
    printf("\nDigite o terceiro numero: ");
    scanf("%i", &n2);
        if( n > n1 && n > n2 ){
            printf("\n O numero %i eh o maior! ", n);
        }
        else if( n1 > n && n1 > n2 ){
            printf("\nO numero % i eh o maior! ", n1);
        }
        else {
            printf("\n O numero %i eh o maior! ", n2);
        }
    return 0;
}
