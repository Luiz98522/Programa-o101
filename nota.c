#include <stdio.h>

    int main(){
        int a, b, c, media;
        scanf("%d %d %d", &a, &b, &c);
        media = a + 4*b + 2*c;
        printf("%d\n", (media + 6) / 7);

        return 0;
    }

    #include <stdio.h>
 
int main() {double A,B,Media;
    scanf("%lf", &A);
    scanf("%lf", &B);
    Media=(3.5*A+7.5*B)/(3.5+7.5);
    printf("MEDIA = %.5lf\n", Media);
    return 0;
}