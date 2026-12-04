#include <stdio.h>
int sum(int a,int b)
{
    printf("%d",a+b);   // return a+b;
}
int main()
{
    int n=1;
    switch(n)
    {
    case 1:
    sum(34,56);   // printf("%d", sum(34,56));
    break;
    default:
    printf("Enter correct choice");
}
}