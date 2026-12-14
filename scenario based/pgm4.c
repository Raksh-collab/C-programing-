//finding window seat in a bus
#include <stdio.h>
int main()
{
    int n,sno,d;
    printf("enter number of seats per row:");
    scanf("%d",&n);
    printf("enter seat number:");
    scanf("%d",&sno);
    d=n*11;
    if(d>sno)
    {
    if((sno%n==0)||(sno%n==1))
    {
        printf("window seat\n");
    }
    else
    {
        printf("aisle seat\n");

    }
}
else

{
    printf("invalid seat number\n");        

}
}