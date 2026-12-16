#include <stdio.h>

void findPrimes(int start, int end)
{
    int i, j, isPrime;

    for (i = start; i <= end; i++)
    {
        if (i < 2)
            continue;

        isPrime = 1;

        for (j = 2; j < i; j++)
        {
            if (i % j == 0)
            {
                isPrime = 0;
                break;
            }
        }

        if (isPrime == 1)
        {
            printf("%d ", i);
        }
    }
}

int main()
{
    int start = 10, end = 20;

    printf("Prime numbers: ");

    findPrimes(start, end);

    return 0;
}
