#include<stdio.h>
void marks(int sub1, int sub2, int sub3, int maxmarks,  float *avg, float *percentage)
{
    *avg = (sub1 + sub2 + sub3)/3;
    *percentage = (*avg/maxmarks)/100;

}
int main()
{
    int a, b, c , maxmarks;
    float avg, percentage;

    printf("Enter the marks in three subjects: ");
    scanf("%d%d%d",&a, &b, &c);
    printf("Enter max marks: ");
    scanf("%d",&maxmarks);

    printf("Average = %f\n", &avg);
    printf("Percentagec = %f\n", &percentage);

    return 0;
}