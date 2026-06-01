//write a program to find factorial of a given number.//

#include <stdio.h>
int main() 
{
    int n;
    int i;
    int fact = 1;
    printf("Enter an integer: ");
    scanf("%d", &n);
    if (n < 0) 
    {
        printf("Error! Factorial of a negative number does not exist.\n");
    } 
    else
    {
        for (i = 1; i <= n; i++)
        {
            fact = fact * i;
        }
        printf("Factorial of %d is %d\n", n, fact);
    }
    return 0;
}
