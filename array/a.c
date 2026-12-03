#include <stdio.h>
int main()
{
    int myarray[100],n,ne,nep; //size //new element //new element position 
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&myarray[i]);
    }
    scanf("%d %d",&ne,&nep);
    for(int j=n;j>=nep;j--)
        {
            myarray[j]=myarray[j-1];
        }
    myarray[nep]=ne;
    for(int i=0;i<=n;i++)
    {
        printf("%d ",myarray[i]);
    }
}