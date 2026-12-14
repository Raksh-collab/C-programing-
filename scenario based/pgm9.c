//FINDING DIRECTION
#include <stdio.h>
int main()
{
    int ang;
    printf("Enter the angle: \n");
    scanf("%d",&ang);
    if(ang==0)
        printf("%d corresponds to east",ang);
    else if(ang==90)
        printf("%d corresponds to north",ang);
    else if(ang==180)
        printf("%d corresponds to west",ang);
    else if(ang==270)
        printf("%d corresponds to south",ang);
    else
        printf("Invalid angle");
    
}