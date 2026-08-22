#include <stdio.h>
#include <stdlib.h>

int main()
{
        printf("Salario bruto de um funcionario!\n");
        printf("\nDigite o numero de horas trabalhadas: ");
    float horas;
        scanf("%f", &horas);
        printf("\nDigite o valor de cada hora trabalhada: ");
    float valor;
        scanf("%f", &valor);
    float salario = horas * valor;
        printf("\nO salario bruto eh: %f", salario);
    return 0;
}
