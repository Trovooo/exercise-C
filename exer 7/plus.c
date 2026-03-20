#include <stdio.h>
#include <stdlib.h>

int main ()
{
    int v1,sum , v2, v3,  num;

    printf("Enter a 3-digit number: ");
    scanf("%d", &num);

    v1 = num / 100;          
    v2 = (num / 10) % 10;    
    v3 = num % 10;


    sum = v1 + v2 + v3;

    printf("Sum of digits: %d + %d + %d = %d\n", v1, v2, v3, sum);

    
    return 0;
}