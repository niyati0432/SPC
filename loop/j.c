/*      1
      2 1 2
    3 2 1 2 3
  4 3 2 1 2 3 4
5 4 3 2 1 2 3 4 5   */

#include <stdio.h>
#include <stdlib.h>
int main() 
{
    for(int i=4;i>=0;i--)
        {
            for(int j=1;j<=i;j++)
                {
                    printf("  ");
                }
            for(int j=1;j<=2*(5-i)-1;j++)
                {
                    printf("%d ",abs(j-(5-i))+1);
                }
            printf("\n");
        }
}