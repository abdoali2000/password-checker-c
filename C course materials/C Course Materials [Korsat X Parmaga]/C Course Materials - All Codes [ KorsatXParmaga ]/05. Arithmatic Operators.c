/*
=== Arithmatic Operator: ====
    Addition +
    Subtraction -
    Multiplication *
    Division /
    Remainder %

     ()   
     * /
     + -
*/

#include <stdio.h>

void main()
{
    int x = 5;
    int y = 2;
    int result = x + y;

    printf("x + y => %d \n", result);
    printf("x + y => %d \n", x + y);
    printf("x - y => %d \n", x - y);
    printf("x * y => %d \n", x * y);
    printf("x / y => %d \n", x / y);  // this will print interger number
    printf("x %% y => %d \n", x % y); // this will print remainder

    int z = (5 + 4) * 2;
    printf("z = %d \n", z);
}