#include <stdio.h>
#include <stdlib.h>

int main()
{
        printf("Representacao em Fahrenheit!\n");
        printf("\nDigite a temperatura em graus celsius: ");
    float celsius;
        scanf("%f", &celsius);
    float Fahrenheit = (celsius * 1.8) + 32;
        printf("\nA representacao da temperatura em celsius em Fahrenheit eh: %f \n", Fahrenheit);

    return 0;
}
