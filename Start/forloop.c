#include<stdio.h>
int main()
{
    for(int i=-6;i<=10;i++)
    {
        printf("%d \n",i);
    }


    printf("Enter the number to get it's table: ");
    int tableNm;
    scanf("%d", &tableNm);
    for(int i=1;i<=10;i++)
    {
        // int output = tableNm * i;
        // printf("%d \n",output);
        printf("%d \n",tableNm * i);
    }
    return 0;

}