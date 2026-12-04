#include <stdio.h>
int main()
{
    char name[100];
    printf("Enter employee name = ");
    scanf("%s" , &name);
    float basic;
    printf("Enter basic salary = ");
    scanf("%f" , &basic);
    float hra;
    printf("Enter HRA = ");
    scanf("%f" , &hra);
    float da;
    printf("Enter DA = ");
    scanf("%f" , &da);
    float gross= basic + hra + da ;
    printf("Enter gross salary = %f" , gross);
}