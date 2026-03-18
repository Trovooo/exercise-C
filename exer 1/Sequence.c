#include <stdio.h>
#include <stdlib.h>

int main ()
{
    int an, a1, a2, n;
    int d;


    printf("choose a value for a1: ");
    scanf ("%d", &a1);

    printf("choose a value for a2: ");
    scanf("%d", &a2);

    d = a2-a1;

    printf("the value of d is: %d\n", d);

    printf("what value do you want for n: \n");
    scanf("%d", &n);

    an = a1 + (n - 1) * d;


    printf("The value of your AN will be:  %d\n", an);
    return 0;
}