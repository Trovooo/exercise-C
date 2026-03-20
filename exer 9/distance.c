#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main ()
{
    float y1, y2, x1, x2, distance;

    printf("X1: ");
    scanf("%f", &x1);
    printf("Y1: ");
    scanf("%f", &y1);

    printf("X2: ");
    scanf("%f", &x2);

    printf("Y2: ");
    scanf("%f",  &y2);

    distance = sqrt((x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2));

    printf("The distance is: %.2f", distance);
    return 0;
}