// Write a program to check whether a number is prime or not //

#include <stdio.h>
int main()
{
    int n;
    int not_prime = 0;
    printf("Enter the value of n: ");
    scanf("%d", &n);

    if (n == 0 || n == 1)
    {
        not_prime = 1;
    }
    else
    {
        for (int i = 2; i <= n / 2; i++)
        {
            if (n % i == 0)
            {
                not_prime = 1;
            }
        }
    }
    if (not_prime == 1)
    {
        printf("%d is not prime \n", n);
    }
    else
    {
        printf("%d is a prime \n", n);
    }
    return 0;
}