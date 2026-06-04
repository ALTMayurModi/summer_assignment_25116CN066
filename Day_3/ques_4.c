// Write a program to Find LCM of two numbers//

#include <stdio.h>

int main()
{
    int num1, num2, n1, n2, temp, gcd, lcm;
    printf("Enter first number: ");
    scanf("%d", &num1);
    printf("Enter second number: ");
    scanf("%d", &num2);
    n1 = num1;
    n2 = num2;
    while (num2 != 0)
    {
        temp = num2;
        num2 = num1 % num2;
        num1 = temp;
    }
    gcd = num1;
    lcm = (n1 * n2) / gcd;
    printf("LCM of %d and %d is: %d\n", n1, n2, lcm);
    return 0;
}
