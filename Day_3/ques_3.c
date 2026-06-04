// Write a program to Find GCD of two numbers//

#include <stdio.h>

int main()
{
    int num1, num2, temp;
    printf("Enter first number: ");
    scanf("%d", &num1);
    printf("Enter second number: ");
    scanf("%d", &num2);
    int n1 = num1;
    int n2 = num2;
    while (num2 != 0)
    {
        temp = num2;
        num2 = num1 % num2;
        num1 = temp;
    }
    printf("GCD of %d and %d is: %d\n", n1, n2, num1);
    return 0;
}
