/*
=== C Data Types: ====

To Define a variable:
type name = value;  // value is optional

--- for integer variables ---
int x = 5;  // range [−32,767 <==> +32,767] 
long 

--- for floating point variables ---
float x = 1.5;
double

--- for Text variables ---
char x = 'a';         // for single character
char x[5] = "ahmed";  // for a string of characters

--- for Boolean variables ---
bool x = true;   // return 1
bool x = false;  // return 0

*/

#include <stdio.h>
#include <stdbool.h>

void main()
{
    char x[] = "ahmed";
    int y = 10;
    bool z = true;

    printf(" the value of x is %s \n and the value of y is %d \n and z is %d \n", x, y, z);
    // printf(" the value of y is %d \n", y);
}