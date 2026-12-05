#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("Par ou impar!\n");
    int n;
    printf("\nDigite o numero: ");
    scanf("%i", &n);
        if(n == 0){
            printf("\nO numero eh 0, entao nao eh par nem impar!");
        }
      else if(n % 2 == 0){
            printf("\nO numero eh par!");
        }

        else {
            printf("\nO numero eh impar!");
        }
    return 0;
}
