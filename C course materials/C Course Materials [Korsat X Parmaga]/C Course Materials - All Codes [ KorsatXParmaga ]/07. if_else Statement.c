/*
=== if / else Statement ====
    if(condition A){
        excute this code if condition A is (True)
    }
    else if(condition B){
        excute this code if condition B is (True)
    }
    else if(condition C){
        excute this code if condition C is (True)
    }
    else{
        excute this code if all conditions are (Falses)
    }

*/

#include <stdio.h>

void main()
{
    int x = 10;

    if (x == 3)
    {
        printf("number is 3 \n");
    }
    else if (x == 4)
    {
        printf("number is 4 \n");
    }
    else if (x == 5)
    {
        printf("number is 5 \n");
    }
    else
    {
        printf("No Condition is True \n");
    }
}