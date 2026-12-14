//TO CALCULATE THE SQUARE OF ONLY THE NUMBERS WHOSE LEAST SIGNIFICANT DIGIT IS 5
#include <stdio.h>
int main()
{
    int a,sq;
    printf("Enter a number: \n");
    scanf("%d",&a);
    if(a%10==5)
    {
        sq=a*a;
        printf("The square of the number is: %d\n",sq);
    }
    else
    {
        printf("The number does not have 5 as its least significant digit.\n");
    }
    return 0;
}