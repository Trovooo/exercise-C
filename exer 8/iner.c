#include <stdio.h>
#include <stdlib.h>

int main ()
{
    int num, v1, v2, v3, inver;

    printf("Enter a 3-digit number: ");
    scanf("%d", &num);

    v1 = num / 100;          
    v2 = (num / 10) % 10;    
    v3 = num % 10;

    inver = (v3 * 100) + (v2 * 10) + v1;

    printf("Original: %d\n", num);
    printf("Inverted: %03d\n", inver);
    return 0;
}