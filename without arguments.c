#include<stdio.h>
int takeNumber()
{
    int i;
    printf("Enter a number ");
    scanf("%d", &i);

    return i;
}
int main ()
{

   int c = takeNumber();
    printf("The number entered is %d ", c);

    return 0;
}