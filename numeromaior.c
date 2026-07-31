#include <stdio.h>

    int main(){
        int n1, n2, n3;
    printf("Insira o primeiro valor de numero inteiro: \n");
    scanf("%d", &n1);

    printf("Insira o segundo valor de numero inteiro: \n");
    scanf("%d", &n2);

    printf("Insira o terceiro ter valor de numero inteiro: \n");
    scanf("%d", &n3);

    if ((n1>=n2)&&(n1>=n3)){
        printf("Entre %d, %d e %d, o maior valor e %d", n1, n2, n3, n1);
    }

     if ((n2>=n1)&&(n2>=n3)){
        printf("Entre %d, %d e %d, o maior valor e %d", n1, n2, n3, n2);
    }

     if ((n3>=n1)&&(n3>=n2)){
        printf("Entre %d, %d e %d, o maior valor e %d", n1, n2, n3, n3);
    }
        
    }  

    