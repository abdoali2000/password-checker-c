/*
=== while Loop ====
    while (condition)
    {
        // while condition is (True) this code will excute.
    }
*/

#include <stdio.h>

void main()
{
    int x = 0;
    while (x < 3)
    {
        printf("Korsat X Prmaga %d \n", x);
        x = x + 1;
    }

    x = 0;
    while (x < 10)
    {
        printf("x = %d \n", x);
        x++;
    }

    x = 9;
    while (x >= 0)
    {
        printf("x = %d \n", x);
        x--;
    }
}