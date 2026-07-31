    #include <stdio.h>
    
    int main() {double A,B,Media;
        scanf("%lf", &A);
        scanf("%lf", &B);
        scanf("%lf", &Media);
        Media=(3.5*A+7.5*B)/(3.5+7.5);
        printf("MEDIA = %.5lf\n", Media);
        return 0;
    }