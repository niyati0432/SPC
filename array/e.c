#include <stdio.h>
int main(){
//two dimension array
int r,c,i,j,temp,total,k,r1,c1,r2,c2;
scanf("%d %d",&r,&c);
int f[r][c];
for(i=0;i<r;i++){
    for(j=0;j<c;j++){
        scanf("%d",&f[i][j]);
    }
}
total=r*c;
for(k=0;k<total/2;k++){
    r1=k/c;
    c1=k%c;
    r2=(total-1-k)/c;
    c2=(total-1-k)%c;
    printf("%d %d %d %d\n",r1,c1,r2,c2);
    temp=f[r1][c1];
    f[r1][c1]=f[r2][c2];
    f[r2][c2]=temp;
}
printf("\n============\n");
for(i=0;i<r;i++){
    for(j=0;j<c;j++){
        printf("%d ",f[i][j]);
    }
    printf("\n");
}
}