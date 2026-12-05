#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("Senha!\n");
    int senha;
    printf("\nDigite a senha: ");
    scanf("%i", &senha);

        if(senha == 2008){
            printf("\nSenha correta!");
        }
        else{
            printf("\nSenha incorreta");
        }

    return 0;
}
