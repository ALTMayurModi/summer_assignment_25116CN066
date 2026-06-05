// Write a program to check armstrong number//

#include <stdio.h>
#include <math.h>
int main()
{
    int i, a, ld, sum, count;
    printf("Armstrong numbers between 1 and 1000 are:\n");
    for (i = 1; i <= 1000; i++)
    {
        a = i;
        sum = 0;
        count = 0;
        int n = a;
        while (n > 0)
        {
            count++;
            n = n / 10;
        }
        a = i;
        while (a > 0)
        {
            ld = a % 10;
            sum = sum + pow(ld, count);
            a = a / 10;
        }
        if (sum == i)
        {
            printf("%d ", i);
        }
    }
    return 0;
}