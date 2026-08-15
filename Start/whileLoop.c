#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number of times you want to print the numbers: ");
    scanf("%d", &n);

    int i=1;
    while(i <= n)
    {
        printf("%d \n",i);
        i++;
    }
    return 0;
}