/*
=== Calculator App with C ====
num1 + num2 = result

What we need from the user ?
# num1 
# num2
# operation ( + | - | * | / | % ) 

*/

#include <stdio.h>

void main()
{
    int num1;
    int num2;
    char op;

    printf("Enter num1: ");
    scanf("%d", &num1);

    printf("Enter Operator: ");
    scanf("%s", &op);

    printf("Enter num2: ");
    scanf("%d", &num2);

    if (op == '+')
    {
        printf("num1 + num2 = %d \n", num1 + num2);
    }
    else if (op == '-')
    {
        printf("num1 - num2 = %d \n", num1 - num2);
    }
    else if (op == '*')
    {
        printf("num1 * num2 = %d \n", num1 * num2);
    }
    else if (op == '/')
    {
        printf("num1 / num2 = %d \n", num1 / num2);
    }
    else if (op == '%')
    {
        printf("num1 %% num2 = %d \n", num1 % num2);
    }
    else
    {
        printf("Invalid Operation !");
    }
}