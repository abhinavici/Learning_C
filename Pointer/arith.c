#include<stdio.h>
void arithmatic(int a, int b, int *sum, int *prod, int *avg);

int main(){
    int x = 3, y = 5;
    int sum, prod, avg;
    arithmatic(x, y, &sum, &prod, &avg);
    printf("For x and y, Sum = %d, Product = %d and Average = %d", sum, prod, avg);
    return 0;
}

void arithmatic(int a, int b, int *sum, int *prod, int *avg){
    *sum = a + b;
    *prod = a*b;
    *avg = (a+b)/2;
}