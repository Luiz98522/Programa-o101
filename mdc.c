#include <stdio.h>

    int mdc(int a, int b){
        if(b == 0) return a;
        return(mdc(b, a % b));
    }

    int main(){
        int n, m;
        scanf("%d %d", &n, &m);
        printf("%d\n", mdc(n, m));
        return 0;
    }