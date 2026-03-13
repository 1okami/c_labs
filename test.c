#include <stdio.h>
#include <math.h>

int main() {
    
    double a;
    printf("enter a \n");
    scanf("%lf", &a);
    printf("%lf \n", a);
    
    double b;
    printf("enter b \n");
    scanf("%lf", &b);
    printf("%lf \n", b);

    double c;
    printf("enter c \n");
    scanf("%lf", &c);
    printf("%lf \n", c);

    double x1;
    double x2;
    double D;

    D = pow(b, 2) - 4 * a * c;
    if(D > 0) {
        x1 = ((b*(-1) - sqrt(D))/2);
        x2 = ((b*(-1) + sqrt(D))/2);
        printf("%lf, %lf", x1, x2);
    } else if(D == 0) {
        x1 = (b*(-1))/(2*a);
        printf("%lf", x1);
    } else {
        printf("NO SOLUTIONS");
    }
    

    return 0;
}

