#include <stdio.h>
#include <string.h>

void main()
{
    do{
    char password[] = "Ahmed123";
    char user_input[10];
    printf("Enter your password: ");
    scanf("%s", &user_input);
    if (!strcmp(user_input, password)){
        printf("Success :) \n");
        break;
    }else{
        printf("Wrong Password, Try again \n");

    }
    }while(1);
    
}