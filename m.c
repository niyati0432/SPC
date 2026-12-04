/*  * * * * *
     *     *
      *   *
       * *
        *     */
#include <stdio.h>
int main()
{
    for(int i=0;i<=4;i++)
        {
            for(int j=1;j<=i;j++)
            {
                printf(" ");
            }
            for(int j=1;j<=5-i;j++)
                {
                    if(i==1 && j==3 || i==1 && j==2 || i==2 && j==2)
                    {
                    printf("  ");
                    }
                    else
                    {
                        printf("* ");
                    }
                }
               printf("\n");
        }
}