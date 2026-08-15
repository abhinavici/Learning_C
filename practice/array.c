#include<stdio.h>
int main()
{
    int a[10] = {1,2,3,4,5,6,7,8,9,10};
    int i;
    

    for(i=0;i<10;i++)
    {
        printf("The value of a[%d] is: %d\n",i,a[i]);
    }
        for(i=0;i<10;i++)
    {
        printf("Enter the value of a[%d]: ",i);
        scanf("%d",&a[i]);
    }


    return 0;
}