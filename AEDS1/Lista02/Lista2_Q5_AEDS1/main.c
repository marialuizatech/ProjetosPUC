#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, num, cont = 0, contImp = 0;
    printf("\nQuantos numeros deseja digitar?: ");
    scanf("%i", &n);
    for(int i = 0; i < n; i++){
        printf("\nDigite um numero: ");
        scanf("%i", &num);
        if(num % 2 == 0){
            cont++;
        }
        else if(num % 2 != 0){
            contImp++;
        }

    }
    printf("\nHa %i numeros pares!", cont);
    printf("\nHa %i numeros impares!", contImp);



    return 0;
}
