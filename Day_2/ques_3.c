//Write a program to find the product of a number//


#include <stdio.h>

int main() 
{
    int num, product = 1;
    printf("Enter a number: ");
    scanf("%d", &num);
    if (num == 0) 
    {
        product = 0;
    }
    while (num > 0) 
    {
        product = product * (num % 10);
        num = num / 10;            
    }
    printf("Product of digits = %d\n", product);
    return 0;
}
