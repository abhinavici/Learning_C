#include<stdio.h>
#include<string.h>

void charPresent(char string[], char ch);

int main(){
    char string[50], ch;
    printf("Enter the string:\n");
    scanf("%s", string);
    printf("Enter character to search(single letter):");
    scanf(" %c", &ch);
    charPresent(string, ch);
   
    return 0;
}

void charPresent(char string[], char ch){
    int i;
    for(i=0;string[i]!= '\0';i++){
        if(string[i] == ch){
            printf("yes character '%c' is present", ch);

            return;
        }

    }
    printf("No character '%c' is not present", ch);
}