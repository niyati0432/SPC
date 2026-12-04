#include <stdio.h>
int main()
{
    float celcius;
    printf("Enter the temperature in celcius = ");
    scanf("%f" , &celcius);
    float fahrenheit = ( celcius * 9 / 5 ) + 32 ;
    printf("Temperature in fahrenheit = %f" , fahrenheit);
}