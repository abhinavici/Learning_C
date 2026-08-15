#include<stdio.h>
int main(){
    int age = 22;
    int f;
    int *ptr = &age;
    printf("%d\n", *ptr);
    return 0;
}