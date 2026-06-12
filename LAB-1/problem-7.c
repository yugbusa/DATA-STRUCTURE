#include<stdio.h>
int main()
{
  int year, day, month, week;
    printf("Enter the day: ");
    scanf("%d", &day);
    year = day / 365;
    month = day / 30;
    week = day / 7;
    printf("The day is %d years, %d months and %d weeks", year, month, week);

}

