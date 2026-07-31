#include <stdio.h>
#include <stdlib.h>

    void formato_relogio(int total, int* h, int* m, int* s){
        *h = total / 3600;
        *m = (total % 3600) / 60;
        *s = total % 60;
        printf("%d: %d: %d\n", *h, *m, *s);
    }

    int main(int argc, char* argv[]){
        if (argc < 2) return 1;
        int total = atoi(argv[1]);
        int h, m, s;
        formato_relogio(total, &h, &m, &s);
        return 0;
    }