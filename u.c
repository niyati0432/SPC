/*  * 
   * * 
  *   * 
 *     * 
*       * 
 *     *
  *   *
   * *
    *     */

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
                    if(j==1 || i+j==5)
                       printf("* ");
                    else
                    printf("  ");
                }
            printf("\n");
        }
    for(int i=0;i<=3;i++)
        {
            for(int j=1;j<=i;j++)
                {
                    printf(" ");
                }
            for(int j=1;j<=4-i;j++)
                {
                    if(j==1 || i+j==4)
                    printf(" *");
                    else
                    printf("  ");
                }
            printf("\n");
        }
}