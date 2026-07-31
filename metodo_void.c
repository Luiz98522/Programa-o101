#include <stdio.h>

    void ord3(int* a, int* b, int* c){
        int aux;
        if(*a > *b) { aux = *a; *a = *b; *b = aux; }
        if(*b > *c) { aux = *b; *b = *c; *c = aux; }
        if(*a > *b) { aux = *a; *a = *b; *b = aux; }
    }

    int main(){
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);
        ord3(&a, &b, &c);
        printf("%d %d %d\n", a, b, c);
        return 0;
    }