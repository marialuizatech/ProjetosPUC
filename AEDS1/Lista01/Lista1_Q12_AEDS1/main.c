#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("\nConversao de medida!\n");
    int opcao;
    printf("\nEscolha uma opcao 1- quilometros para milhas, 2- metros para pes, 3- celsius para farenheit, 4- quilogramas para libras: ");
    scanf("%i",&opcao);
    if (opcao == 1){
        float km;
        float converteKmPMilha;
        printf("\nDigite o numero de quilometros: ");
        scanf("%f", &km);
        converteKmPMilha = km * 0.621371;
        printf("\nO resultado da conversao foi: %f ", converteKmPMilha);
    }
    else if (opcao == 2){
        float metros;
        float converteMParaPes;
        printf("\nDigite o numero de metros: ");
        scanf("%f", &metros);
        converteMParaPes = metros * 3.28084;
        printf("\nO resultado da conversao foi: %f ", converteMParaPes);
    }
   else if (opcao == 3){
        float celsius;
        float converteCelsiusPFa;
        printf("\nDigite a temperatura: ");
        scanf("%f", &celsius);
        converteCelsiusPFa = (celsius * 1.8) + 32;
        printf("\nO resultado da conversao foi: %f ", converteCelsiusPFa);
    }
    else if (opcao == 4){
        float kg;
        float converteKgPLibra;
        printf("\nDigite o numero de quilogramas: ");
        scanf("%f", &kg);
        converteKgPLibra = kg * 2,20462;
        printf("\nO resultado da conversao foi: %f ", converteKgPLibra);
    }
    else{
        printf("\nOpcao invalida!");
    }
    return 0;
}
