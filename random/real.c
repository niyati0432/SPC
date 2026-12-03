#include <stdio.h>
#include <math.h>
int main()
{
    double n;// int may accept a negative number but double does not
    scanf("%lf",&n);
    printf("%.2lf",sqrt(n));
}