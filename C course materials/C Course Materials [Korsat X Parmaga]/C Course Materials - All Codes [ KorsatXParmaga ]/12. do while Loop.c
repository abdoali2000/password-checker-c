#include <stdio.h>

void main()
{
    int x = 2;
    do
    {
        // this code will be excuted at least once
        printf("x = %d \n", x);
        x++;
    } while (x < 7);
}