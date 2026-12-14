//TO PRINT YES IF THE GIVEN INTEGER IS DIVISIBLE BY 2 OR 3
#include<stdio.h>
int main()
{
    int num;
    printf("Enter an integer: ");
    scanf("%d", &num);
    if (num % 2 == 0 || num % 3 == 0)
     {
        printf("YES\n");
    }
     else
      {
        printf("NO\n");
    }

    return 0;
}