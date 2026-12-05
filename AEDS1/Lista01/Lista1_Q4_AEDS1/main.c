#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("\nBissexto ou nao!\n");
    int ano;
    printf("\nDigite o ano: ");
    scanf("%i", &ano);

        if((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0)){
            printf("\nO ano %i eh bissexto!", ano);
        }
        else{
            printf("\nO ano %i nao eh bisexto!", ano);
        }
    return 0;
}
