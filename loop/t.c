/* E 
   D E 
   C D E 
   B C D E 
   A B C D E  */

#include <stdio.h>
int main() 
{
    for(int i=1;i<=5;i++)
        {
            int a=70-i;
            for(int j=1;j<=i;j++)
                {
                    printf("%c ",(char)a);
                    a++;
                }
            printf("\n");
        }
}

/* E 
   E D 
   E D C 
   E D C B 
   E D C B */

/* #include <stdio.h>
int main() 
{
    for(int i=1;i<=5;i++)
        {
            int a=69;
            for(int j=1;j<=i;j++)
                {
                    a--;
                    a++;
                    printf("%c ",(char)a);
                    a--;
                }
            printf("\n");
        }
}*/   