// Write a program to calculate the sum of fisrt N natural numbers.//

#include <stdio.h>
int main() 
{
    int n, sum;
    printf("Enter a positive integer: ");
    scanf("%d",&n);
    sum = n*(n+1)/2;
    printf("Sum of first %d natural numbers is: %d\n", n, sum);
    return 0;
}
