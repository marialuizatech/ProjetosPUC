#include <stdio.h>
#include <stdlib.h>

int main()
{
        printf("Calculo do IMC (Indice de massa corporal)!\n");
        printf("\nDigite o peso: ");
    float peso, altura;
        scanf("%f", &peso);
        printf("\nDigite a altura: ");
        scanf("%f", &altura);
    float IMC = peso / (altura * altura);
        printf("\nO IMC eh: %f", IMC);
    return 0;
}
