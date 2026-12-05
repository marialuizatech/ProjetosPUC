#include <stdio.h>
#include <stdlib.h>

int main()
{
    float a, b;
    int opcao;
    float adicao, subtracao, divisao, multiplicacao;
    printf("\nEscolha uma opcao 1-Adicao, 2-Subtracao, 3-Divisao, 4-Multiplicacao: ");
    scanf("%f", &opcao);
if(opcao == 1 || opcao == 2 || opcao == 3 || opcao == 4){
    if(opcao == 1){
        printf("\nDigite o numero: ");
        scanf("%f", &a);
        printf("\nDigite o segundo numero: ");
        scanf("%f", &b);
        adicao = a + b;
        printf("\nO resultado eh: %f", adicao);
            }
        else if(opcao == 2){
            printf("\nDigite o numero: ");
            scanf("%f", &a);
            printf("\nDigite o segundo numero: ");
            scanf("%f", &b);
            subtracao = a - b;
            printf("\nO resultado eh: %f", subtracao);


        }
        else if (opcao == 3){
            printf("\nDigite o numero: ");
            scanf("%f", &a);
            printf("\nDigite o segundo numero: ");
            scanf("%f", &b);
            divisao = a / b;
            printf("\nO resultado eh: %f", divisao);
        }
        else if(opcao == 4){
            printf("\nDigite o numero: ");
            scanf("%f", &a);
            printf("\nDigite o segundo numero: ");
            scanf("%f", &b);
            multiplicacao = a * b;
            printf("\nO resultado eh: %f", multiplicacao);
        }
        do {
                    printf("\nEscolha uma opcao 0-Encerrar programa, 1-Adicao, 2-Subtracao, 3-Divisao, 4-Multiplicacao: ");
                    scanf("%f", &opcao);
            if(opcao == 1){
                printf("\nDigite o numero: ");
                scanf("%f", &a);
                printf("\nDigite o segundo numero: ");
                scanf("%f", &b);
                adicao = a + b;
                printf("\nO resultado eh: %f", adicao);}
            else if(opcao == 2){
                printf("\nDigite o numero: ");
                scanf("%f", &a);
                printf("\nDigite o segundo numero: ");
                scanf("%f", &b);
                subtracao = a - b;
                printf("\nO resultado eh: %f", subtracao);
        }
            else if (opcao == 4){
                printf("\nDigite o numero: ");
                scanf("%f", &a);
                printf("\nDigite o segundo numero: ");
                scanf("%f", &b);
                multiplicacao = a * b;
                printf("\nO resultado eh: %f", multiplicacao);
        }
            else if(opcao == 3){
                printf("\nDigite o numero: ");
                scanf("%f", &a);
                printf("\nDigite o segundo numero: ");
                scanf("%f", &b);
                divisao = a / b;
                printf("\nO resultado eh: %f", divisao);
        }
            else if(opcao == 0){
                printf("\nObrigado por usar este programa!");
            }
                }while(opcao != 0);
}
return 0;

    }
