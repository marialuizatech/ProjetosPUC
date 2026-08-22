#include <stdio.h>
#include <stdlib.h>

int main()
{
        printf("\nCalculo do tempo necessario para realizar a viagem!\n");
        printf("\nDigite a distancia do percurso: ");
    float distancia, km;
        scanf("%f", &distancia);
        printf("\nDigite a velocidade media (km/h): ");
        scanf("%f", &km);
    float tempo = distancia / km;
        printf("\nO tempo necessario eh: %f", tempo);
    return 0;
}
