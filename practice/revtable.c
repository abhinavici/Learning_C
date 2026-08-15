#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number to find reverse table: ");
    scanf("%d",&n);
    printf("Reverse table of %d is:\n",n);
    for(int i=10;i>=1;i--)
    {
        printf("%d x %d = %d\n",n,i,n*i);
    }

}