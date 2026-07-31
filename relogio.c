#include <stdio.h>

    void formato_relogio(int total, int* h, int* m, int* s){
        *h = total / 3600;
        *m = (total % 3600) / 60;
        *s = total % 60;
        printf("%d: %d: %d\n", *h, *m, *s);
    }

    int main(){
        int total, h, m, s;
        scanf("%d", &total);
        formato_relogio(total, &h, &m, &s);
        return 0;
    }