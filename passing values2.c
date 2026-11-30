#include<stdio.h>

 void myFunction(int a, int b, int c, int d, int e , int *sum, float *avg)
 {
    *sum = a + b + c + d + e;
    *avg = *sum / 5;
    
 }
 int main ()
 {
    int x1, x2, x3, x4, x5, sum;
    float avg;

    printf("Enter five intergers: \n");
    scanf("%d%d%d%d%d", &x1,&x2,&x3,&x4,&x5);

    myFunction(x1,x2,x3,x4,x5, &sum, &avg);

    printf("Sum = %d\n", &sum);
    printf("Average = %f\n", &avg);

    return 0;

 }