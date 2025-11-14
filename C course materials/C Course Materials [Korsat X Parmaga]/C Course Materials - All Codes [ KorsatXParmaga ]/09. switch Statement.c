/*
=== switch Statement ====
    switch (check value)
    {
    case v1:
            // code 
        break;

    case v2:
            // code 
        break;
    
    default:
            // code 
        break;
    }
*/

#include <stdio.h>

void main()
{
    int x = 7;

    switch (x)
    {
    case 2:
        printf("first case \n");
        break;

    case 3:
        printf("second case \n");
        break;

    case 5:
        printf("third case \n");
        break;

    default:
        printf("default case \n");
        break;
    }
}