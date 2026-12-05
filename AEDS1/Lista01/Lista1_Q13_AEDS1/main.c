#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("Menu!\n");
    int opcao;
    printf("\nEscolha uma opcao, 1-Hamburguer, 2-Pizza, 3-Salada, 4-Refrigerante: ");
    scanf("%i", &opcao);

    if(opcao == 1 ){
        printf("\nVoce escolheu Hamburguer. Preco: R$ 19.00! ");
    }
    else if(opcao == 2 ){
        printf("\nVoce escolheu Pizza. Preco: R$ 40.00! ");
    }
    else if(opcao == 3 ){
        printf("\nVoce escolheu Salada. Preco: R$ 18.00! ");
    }
    else if(opcao == 4 ){
        printf("\nVoce escolheu Refrigerante. Preco: R$ 7.00! ");
    }
    else{
        printf("\nInvalid option!");
    }
    return 0;
}
