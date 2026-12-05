#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("\nTipo Do triangulo!\n");
    int a, b, c;

    printf("\nDigite o primeiro lado: ");
        scanf("%i", &a);
    printf("\nDigite o segundo lado: ");
        scanf("%i", &b);
    printf("\nDigite o terceiro lado: ");
        scanf("%i", &c);

        if ( a < (b + c) && b < (a + c) && c < (a + b)){
            if(a == b && b == c){
                printf("\nForma um triangulo e seu tipo eh equilatero!");
            }
            else if(a != b && b != c){
                printf("\nForma um triangulo e seu tipo eh escaleno!");
            }
            else{
                printf("\nForma um triangulo e seu tipo eh isoceles!");
            }
    }
        else{
        printf("\nNao forma um triangulo!");
    }
    return 0;
}
