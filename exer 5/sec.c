#include <stdio.h>
#include <stdlib.h>

int main () 
{
    int valor, hours, minutes, seconds;
    printf("write the seconds: ");
    scanf("%d", &valor);

    hours = valor / 3600;
    minutes = (valor % 3600) / 60;
    seconds = valor % 60;

    printf("Converted time: %d hours, %d minutes and %d seconds.\n", hours, minutes, seconds);
    return 0;
}