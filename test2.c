#include <stdio.h>
int main()
{
    int marks,att,asg;
    scanf("%d %d %d" , &marks,&att,&asg);
    printf("%s" , (marks>=60 && att>=75 && att<=100 && asg>=5 && asg<=10)?"Eligible":"Not Eligible");
    return 0;
}