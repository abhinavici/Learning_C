#include<stdio.h>

int vowelCount(char string[]);

int main(){
    char string[50];
    printf("Enter the string:\n");
    scanf("%s", string);
    printf("Number of vowels in string is %d",  vowelCount(string));
   

    return 0;
}

int vowelCount(char string[]){
    int count=0;
    for(int i=0;string[i]!= '\0';i++){
        if(string[i]=='a'|| string[i]=='e'||string[i]=='i'||string[i]=='o'
            ||string[i]=='u' || string[i]=='A'|| string[i]=='E'||string[i]=='I'||string[i]=='O'
            ||string[i]=='U'){
                count++;
            }
    }
    return count;
}