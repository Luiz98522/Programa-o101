#include <stdio.h>

    void swap(int* a, int* b){
        int aux = *a;
        *a = *b;
        *b = aux;
    }

    int main(){
        int a = 1, b = 2;
        printf("Antes de trocar a = %d, b = %d\n", a,b);
        swap(&a,&b);
        printf("Depois de trocar a = %d, b = %d\n", a,b);
        return 0;
    }