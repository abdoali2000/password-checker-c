#include <stdio.h>

void main()
{
    // int age = 23;
    // printf("Your age is %d \n", age);

    int age;
    printf("Enter Your age: ");
    scanf("%d", &age); // &age (Memory Location Address)
    printf("Your age is %d \n", age);

    char name[10];
    printf("Enter Your Name: ");
    scanf("%s", &name);
    printf("Your Name is: %s", name);
}