/*    A 
    A B A 
  A B C B A 
A B C D C B A  */

#include <stdio.h>
int main() {
    for(int i=3;i>=0;i--){
            int a=65;
            for(int j=1;j<=i;j++)
                    printf("  ");
            for(int j=1;j<=2*(4-i)-1;j++)
                {
                    if(j<=4-i){                    
                        printf("%c ",(char)a);
                        a++;
                    }
                    else{
                        a--;
                        a--;
                        printf("%c ",(char)a);
                        a++;
                    }
                }
            printf("\n");
        }}
     