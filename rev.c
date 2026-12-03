#include <stdio.h>
int main()
{
    int a;
    scanf("%d" ,&a);
    int r=a%10;
    int c=a/10;
    r=r*10+ c%10;
    c=a/100;
    r=r*10+ c%10;
    c=a/1000;
    r=r*10+c;
    printf("%d", r);
    return 0;
}