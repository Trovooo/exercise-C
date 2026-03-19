#include <stdio.h>
#include <stdlib.h>

int main ()
{
    double speed,distance,time;

    printf("What distance will you travel?");
    scanf("%lf", &distance);

    printf("With what legality did you go?");
    scanf("%lf", &speed);

    time = distance / speed;

    printf("the time was: %.2lf", time);
    return  0;
}