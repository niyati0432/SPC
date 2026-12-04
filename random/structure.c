#include <stdio.h>
    struct strc
    {
        int rollno;
        char name[50];
    };
    int main()
    {
        struct strc s1;
        printf("Enter your roll no - ");
        scanf("%d" ,&s1.rollno);
        printf("Enter your name - ");
        scanf("%s" ,&s1.name);
        printf("Student name is %s and roll no is %d ",s1.name,s1.rollno);
    }