#include<stdio.h>
int main(){
    float itemPrice[3];
    for(int i=0; i<3; i++){
        printf("Enter the price of item no.%d: ", i+1);
        scanf("%f", &itemPrice[i]);
    }
    for(int i=0; i<3; i++){
        printf("Price of item %d with GST: %f\n", i+1, itemPrice[i]+(itemPrice[i]*18/100));
    }
    return 0;

}