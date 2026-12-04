/*  A 
    A B 
    A B C 
    A B C D 
    A B C D E   */

#include <stdio.h>
int main() 
{
    for(int i=1;i<=5;i++)
        {
            int a=65;
            for(int j=1;j<=i;j++)
                {
                    printf("%c ", (char)a);
                    a++;
                }
            printf("\n");
        }
}