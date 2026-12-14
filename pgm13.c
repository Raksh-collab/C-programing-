//ASSIGNMENT OPERATORS
#include <stdio.h>
int main()
{
  int a = 3,b=7,c=4,d=15,e=15;
  a+=8;
  printf("Addition assignment:%d\n",a);
  b-=6;
  printf("Subtraction assignment:%d\n",b);
  c*=6;
    printf("Multiplication assignment:%d\n",c);
    d/=5;
    printf("Division assignment:%d\n",d);
    e%=5;
    printf("Modulus assignment:%d\n",e);
    return 0;
}