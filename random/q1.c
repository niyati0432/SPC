#include <stdio.h>
int main()
{
   float english , maths , computer , total , average;
   printf("Enter the marks of english - ");
   scanf("%f" , &english);
   printf("Enter the marks of mathematics - ");
   scanf("%f" , &maths);
   printf("Enter the marks of computer - ");
   scanf("%f" , &computer);
   total = english + maths + computer ;
   average = total / 3;
   printf("Total marks = %f " , total);
   printf("Average = %f " , average);
}