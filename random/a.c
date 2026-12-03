#include<stdio.h>
int main( )
{
	int n,a,c=0,sum=0,m=0;
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a);
		if(a<=0)
		continue;
		c++;
		sum=sum+a;
		 if(a>m)
        {
            m=a;
        }
    }
if(c==0)
    printf("NONE");
    else
    printf("%d %d %d",c,sum,m);

	}
 
