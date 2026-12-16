#include<stdio.h>
void conditionalSwap(int *a, int *b)
{
    int temp;
    if (*a > *b)
    {
        temp = *a;
        *a = *b;
        *b = temp;
    }
}
int main()
{
    int a = 5, b = 3;
    conditionalSwap(&a, &b);

    printf("a = %d\n", a);
    printf("b = %d\n", b);

    return 0;
}