#include<stdio.h>
int main()
{
    int time, s, h, m, sec, time1, time2;
    printf("Enter the time in seconds: ");
    scanf("%d", &time);
    s = time % 60;
    time1 = time / 60;
    m = time1 % 60;
    time2 = time1 / 60;
    h = time2 % 24;
    printf("The time is %d hours, %d minutes and %d seconds", h,m,s);
}