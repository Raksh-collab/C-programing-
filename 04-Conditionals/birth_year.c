//TO CALCULATE BIRTH YEAR
#include <stdio.h>
int main()
{
    int a,b;
    printf("to find your birth year,enter your age:\n");
    scanf("%d",&a);
    printf("type 0 if your birthday has passed this year or 1 if it has not:\n");
    scanf("%d",&b);
    printf("your birth year is %d\n",2026-a-b);
    return 0;
}