//archery result
#include <stdio.h>
int main()
{
    int h;
    printf("enter the height of the shot:");
    scanf("%d",&h);
    if((h>=50)&&(h<=90))
    {
        printf("hurrah!!!");
    }
    else if(h>90)
    {
        printf("aim low");

    }
    else
    {
        printf("aim high");
    }

}
