// Write a program to check whether a number is palindrome or not //


#include <stdio.h>
int main() 
{
    int num, oNum, reverse = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    oNum = num;
    while (num > 0) 
    {
        reverse = (reverse * 10) + (num % 10);
        num = num / 10;
    }
    if (oNum == reverse) 
    {
        printf("%d is a palindrome number.\n", oNum);
    }
    else 
    {
        printf("%d is not a palindrome number.\n", oNum);
    }
    return 0;
}
