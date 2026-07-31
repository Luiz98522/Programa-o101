#include <stdio.h>

int main() {

    float peso, altura;
    scanf("%f  %f", &peso, &altura);
    printf("%.2f\n", peso/(altura*altura));
    
    return 0;

}