//EARTHQUAKE COMPENSATION
#include<stdio.h>
int main()
{
    float a;
    printf("Ritcher Magnitude:\n");
    scanf("%f",&a);
    if(a<=2.4f)
    printf("Micro\n");
    else if((a>=2.5f)&&(a<=5.4f))
    printf("light\n");
    else if((a>=5.5f)&&(a<=6.0f))
    printf("Moderate\n");
    else if((a>=6.1f)&&(a<=6.9f))
    printf("Strong\n");
    else if((a>=7.0f)&&(a<=7.9f))
    printf("Major\n");
    else
    printf("Great\n");

}