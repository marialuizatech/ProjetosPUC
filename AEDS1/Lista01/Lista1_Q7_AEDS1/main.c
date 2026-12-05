#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("Verificacao se eh maior de idade!\n");
    int idade;
    printf("\nDigite a idade: ");
    scanf("%i", &idade);

        if(idade >= 18){
            printf("\nEh maior de idade!");
        }
        else{
            printf("\nNao eh maior de idade!");
        }
    return 0;
}
