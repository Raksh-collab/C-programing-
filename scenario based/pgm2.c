//FIND WHETHER A GIVEN NUMBER IS DIVISIBLE BY BOTH 7 AND 3
#include <stdio.h>

int main()
 {
    int a;
    printf("Enter a number: ");
    scanf("%d", &a);
    if (a % 7 == 0 && a % 3 == 0) 
    {
        printf("The number is divisible by both 7 and 3.\n");
    } 
    else 
    {
        printf("The number is not divisible by both 7 and 3.\n");
    }

    return 0;
}
