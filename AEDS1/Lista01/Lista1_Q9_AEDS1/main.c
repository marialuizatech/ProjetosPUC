#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("\nDesempenho escolar!\n");
    int nota;
    printf("\nDigite a nota: ");
    scanf("%i", &nota);
        if(nota >= 90 && nota <= 100){
            printf("\nO desempenho eh A!");
        }
        else if(nota >= 80 && nota <= 89){
            printf("\nO desempenho eh B!");
        }
        else if(nota >= 70 && nota <= 79){
            printf("\nO desempenho eh C!");
        }
        else if(nota >= 60 && nota <= 69){
            printf("\nO desempenho eh D!");
        }
        else if(nota < 60){
            printf("\nO desempenho eh E!");
        }
    return 0;
}
