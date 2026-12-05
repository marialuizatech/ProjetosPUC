#include <stdio.h>
#include <stdlib.h>

int main()
{
    int qtd;
    char time;
    int contCabuloso = 0, contGalo = 0;
    printf("\nDigite a quantidade de alunos: ");
    scanf("%i", &qtd);
    for(int i = 1; i <= qtd; i++){
        printf("\nDigite se eh cruzeirense ou atleticano [c/a]:");
        scanf("\n%c", &time);
        if(time == 'c' || time == 'C'){
            contCabuloso++;

        }
        else if(time == 'a' || time == 'A'){
            contGalo++;


        }

    }
    float porcCabuloso = ((float)contCabuloso/qtd) * 100;
    float porcGalo = ((float)contGalo/qtd) * 100;

    printf("\nA porcentagem de cruzeirenses eh: %.2f%%", porcCabuloso);
    printf("\nA porcentagem de atleticanos eh: %.2f%%", porcGalo);
    return 0;
}
