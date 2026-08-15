#include <stdio.h>

double years_for_value_to_become_half(int amount, float inflation_rate);

int main(){
    int amount;
    float inflation_rate;
    printf("Enter the amount: ");
    scanf("%d", &amount);
    printf("Enter the inflation rate (in percentage): ");
    scanf("%f", &inflation_rate);
    double years = years_for_value_to_become_half(amount, inflation_rate);
    printf("The number of years for the value to become half is: %.2f\n", years);
}

double years_for_value_to_become_half(int amount, float inflation_rate){
    double future_value = amount;
    int years = 0;
    while(future_value > amount / 2){
        future_value -= future_value * (inflation_rate / 100);
        years++;
    }
    return years;
}