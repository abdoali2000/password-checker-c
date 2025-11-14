#include <stdio.h>

void main()
{
    // print form 0 => 10
    for (int x = 0; x <= 10; x++)
    {
        printf("x = %d \n", x);
    }

    // print form 10 => 0
    for (int x = 10; x >= 0; x--)
    {
        printf("x = %d \n", x);
    }
}