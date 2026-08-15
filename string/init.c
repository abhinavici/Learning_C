#include<stdio.h>
int main()
{
    char str[50];
    printf("Enter a string: ");
    for(int i=0; i<49; i++){
        scanf("%c", &str[i]);
        if(str[i] == '\n') { // Check for newline character
            str[i] = '\0'; // Replace newline with null terminator
            break; // Exit the loop
        }

    }
    printf("You entered: %s", str);


    return 0;
}