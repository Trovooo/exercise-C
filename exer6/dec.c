#include <stdio.h>
#include <stdlib.h>

int main ()
{
    float data, decimalPart;
    int integerPart;

    printf("Enter a float number: ");
    scanf("%f", &data);

    integerPart = (int)data;

    decimalPart = data - integerPart;

    printf("The decimal part is: %.1f\n", decimalPart);
    return 0;
}