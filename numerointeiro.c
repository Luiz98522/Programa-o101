#include <stdio.h>

    int main(){
        int n1, n2, n3, operacao;
        float media;

        printf("Insira o primeiro valor inteiro \n");
        scanf("%d", &n1);

        printf("Insira o segundo valor inteiro \n");
        scanf("%d", &n2);

        printf("Insira o terceiro valor inteiro \n");
        scanf("%d", &n3);

        printf("Qual operacao? Digite 1 para saber o maior, digite 2 para saber o menor. \n");
        scanf("%d", &operacao);

        switch(operacao){
            case 1:
            printf("Entre %d, %d e %d, o maior valor e: \n");

            if(n1>=n2&&n1>=n3){
                printf("%d \n", n1);
            }

            if(n2>=n1&&n2>=n3){
                printf("%d \n", n2);
            }

            if(n3>=n1&&n3>=n2){
                printf("%d \n", n3);
            }

            break;

            case 2:
            printf("Entre %d, %d e %d, o menor valor e: \n");

            if(n1<=n2&&n1<=n3){
                printf("%d \n", n1);
            }

            if(n2<=n1&&n2<=n3){
                printf("%d \n", n2);
            }

            if(n3<=n1&&n3<=n2){
                printf("%d \n", n3);
            }

            break;

        }

    }