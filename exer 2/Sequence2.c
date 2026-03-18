#include <stdio.h>
#include <stdlib.h>

int main ()
{
    int n, a1, a2, an, d, sn;
    printf("Enter the value for a1: \n");
    scanf("%d", &a1);

    printf("Enter the value for a2: \n");
    scanf("%d", &a2);

    d = a2 - a1;

    printf("The common difference (d) is: %d\n", d);

    printf("Enter the term position (n): \n");
    scanf("%d", &n);

    an = a1 + (n - 1) * d;

    printf("The value of an will be: %d\n", an);

    sn = (a1 + an) * n / 2;

    printf("The sum of the sequence (Sn) is: %d\n", sn);
    return 0;
}