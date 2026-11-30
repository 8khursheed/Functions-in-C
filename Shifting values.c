#include<stdio.h>
void shift(int *x, int *y, int *z)
{
    int temp;

    temp = *z;
    *z = *x;
    *y = *z;
    *x = temp;

}
int main()
{
    int a = 5, b = 8, c = 10;

    printf(" Before shifting: \n");
    printf("a = %d, b = %d, c =%d \n", a , b, c);

    shift(&a, &b, &c);

    printf("After shifting:\n");
    printf("a = %d, b = %d, c = %d",a,b,c);

    return 0;
}