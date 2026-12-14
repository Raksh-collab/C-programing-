//case based
#include <stdio.h>
int main()
{
    int t1,t2;
    printf("First room temperature: ");
    scanf("%d", &t1);
    printf("Second room temperature: ");
    scanf("%d", &t2);
    if(t1>t2)
    {
        printf("glen must stay in second room and mark in first room");

    }
    else
    {
        printf("glen must stay in first room and mark in second room");
    }
    return 0;
}