// Write a program to Generate Fibonacci series.//


#include <stdio.h>
int main()
{
    int sum, n, a = 0, b = 1;
    printf("Enter the no. of terms required for fibonacci series:  \n");
    scanf("%d", &n);
    printf("The fibonacci series upto %d terms is:  \n", n);
    printf("%d, %d, ", a, b);
    for (int i = 1; i <= n - 2; i = i + 1)
    {
        sum = a + b;
        a = b;
        b = sum;
        printf("%d, ", sum);
    }
    return 0;
}