#include<stdio.h>

void swap(int a, int b);
void _swap(int *a, int *b);

int main(){
    int x = 5, y = 7;
    swap(x,y);
    printf("x = %d and y = %d\n", x, y);

    _swap(&x, &y);
    printf("x = %d and y = %d", x, y);

    return 0;
}

void swap(int a, int b){
    int t=a;
    a=b;
    b=t;
    printf("a = %d and b = %d\n", a, b);
}

void _swap(int *a, int *b){
    int t=*a;
    *a = *b;
    *b = t;
    printf("value at a = %d and value at b = %d\n", *a, *b);
}