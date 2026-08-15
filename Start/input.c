#include <stdio.h>
int main()
{
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("You are %d years old.\n", age);

    int num1, num2;
    printf("Enter first number: ");
    scanf("%d", &num1);
    printf("Enter second number: ");
    scanf("%d", &num2);
    int sum = num1 + num2;
    printf("The sum of %d and %d is %d.\n", num1, num2, sum);

    //Area of circle
    float radius;
    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);
    float area = 3.14 * radius * radius; 
    printf("The area of the circle with radius %f is %f.\n", radius, area);

    return 0;
}                                                                                   