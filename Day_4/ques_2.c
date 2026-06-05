// Write a program to find the nth term of fibbonacchi series//

#include <stdio.h>
int main()
{
    int sum, n, a = 0, b = 1;
    printf("Enter which term of fibonacci series is required:");
    scanf("%d", &n);

    for (int i = 1; i <= n - 2; i = i + 1)
    {
        sum = a + b;
        a = b;
        b = sum;
    }
    printf("The nth fibonacci term is:%d", sum);
    return 0;
}
