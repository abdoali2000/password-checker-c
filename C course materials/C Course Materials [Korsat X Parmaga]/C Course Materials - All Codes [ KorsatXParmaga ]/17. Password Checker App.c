/*
==== Password Checker App ====
# What we need:
- variable to store password
- take input from user 
- check if (user_input == password)
- if True : print( Success ) 
- else : print( password is not true ) and Try Again 

*/

#include <stdio.h>
#include <string.h>

void main()
{
    char password[] = "12345";
    char user_input[10];

    do
    {
        printf("Enter the password: ");
        scanf("%s", &user_input);
        // strcmp => retrn 0 if true, 1 if false
        if (!strcmp(user_input, password))
        {
            printf("Success :)");
            break;
        }
        else
        {
            printf("Password is not true, Try again \n");
        }
    } while (1);
}
