#include <stdio.h>
#include <stdlib.h>

int main  ()
{
    double salary, hours, total;

    printf("How much do you earn per hour?: ");
    scanf("%lf", &salary);

    printf("How many hours did you work this month?: ");
    scanf("%lf", &hours);

    total = salary * hours;

    printf("You should earn this month: $%.2lf\n", total);    
    return 0;
}