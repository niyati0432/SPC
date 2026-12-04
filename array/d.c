#include <stdio.h>
int main(){
    int n,i,temp;
    scanf("%d",&n);
    int f[n];
    for(i=0;i<n;i++){
        scanf("%d",&f[i]);
    }
    for(i=0;i<n/2;i++){
        temp=f[i];
        f[i]=f[n-1-i];
        f[n-1-i]=temp;
    }
    for(i=0;i<n;i++){
        printf("%d ",f[i]);
    }
}
