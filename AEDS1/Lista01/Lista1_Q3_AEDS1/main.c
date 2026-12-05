#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("Peso ideal de acordo com sexo e altura!\n");
    char sexo;
    float altura;

        printf("\nDigite o sexo [m/f]: ");
            scanf("%c", &sexo);
        printf("\nDigite a altura: ");
            scanf("%f", &altura);

    float pesoIdealMasc = (72.7 * altura) - 58;
    float pesoIdealFem = (62.1 * altura) - 44.7;

        if(sexo == 'm' || sexo == 'M'){
            printf("\n O peso ideal eh: %f", pesoIdealMasc);
        }
        else if (sexo == 'f' || sexo == 'F'){
            printf("\n O peso ideal eh: %f", pesoIdealFem);
        }
        else {
            printf("\nInválido!");
        }
    return 0;
}
