/*
==== break & continue Statements ====
used with Loops:
    for
    while
    do while

break => exit the loop
continue => stop and continue (skip)
*/

#include <stdio.h>

void main()
{
    for (int i = 0; i < 10; i++)
    {
        if (i == 5)
        {
            // break;
            continue;
        }
        printf("i = %d \n", i);
    }
}
