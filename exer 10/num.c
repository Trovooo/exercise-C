#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main ()
{
    double number, r1, r2, r3, r4;

    printf("Send a number: ");
    scanf("%lf", &number);

    r1 = pow(number, 2);
    r2 = pow(number, 4);
    r3 = pow(number, 6);
    r4 = pow(number, 8);

    printf("Squared: %.2lf\n", r1);
    printf("To the power of four: %.2lf\n", r2); 
    printf("To the power of six: %.2lf\n", r3);
    printf("To the power of eight: %.2lf\n", r4);

    return 0;
}