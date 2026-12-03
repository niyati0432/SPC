/*     *
      * *
     * * *
    * * * *
   * * * * *
    * * * *
     * * *
      * * 
       *      */

#include <stdio.h>
int main() 
{
    for(int i=4;i>=0;i--)
        {
            for(int j=1;j<=i;j++)
                {
                    printf(" ");
                }
            for(int j=1;j<=5-i;j++)
                {
                    printf("* ");
                }
            printf("\n");
        }
    for(int i=0;i<=3;i++)
        {
            if(i==0)
                printf(" ");
            for(int j=1;j<=i;j++)
                {
                    printf(" ");
                }
            for(int j=1;j<=4-i;j++)
                {
                    printf("* ");
                }
            printf("\n ");
        }
}