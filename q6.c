#include <stdio.h>
int main()
{
    char feedback[100];
    printf("Enter feedback - ");
    fgets(feedback , 100 , stdin );
    printf("%s" , feedback );
}