// Write a program to print prime numbers in a range//

#include <stdio.h>

int main()
{
    int low, up, i, j, count;
    printf("Enter low boundary: ");
    scanf("%d", &low);
    printf("Enter up boundary: ");
    scanf("%d", &up);
    printf("Prime numbers are: ");
    for (i = low; i <= up; i++)
    {
        if (i <= 1)
        {
            continue;
        }
        count = 0;
        for (j = 1; j <= i; j++)
        {
            if (i % j == 0)
            {
                count++;
            }
        }
        if (count == 2)
        {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}
