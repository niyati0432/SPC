#include <stdio.h>
int main()
{
    char name[100];
    printf("Enter the name - ");
    scanf("%[^\n]" , &name);
    int age;
    printf("Enter age - ");
    scanf("%d" , &age);
    float salary;
    printf("Enter salary - ");
    scanf("%f" , &salary);
    printf("Employee name is %s his age is %d and his salary is %f",name ,age ,salary);
    return 0;
}