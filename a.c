#include <stdio.h>
int registration()
{
    printf("Registration function");
}
int login()
{
    printf("Login function");
}
int password()
{
    printf("Password function");
}
int main()
{
    int n=2;
    switch(n)
    {
    case 1:
    registration("");
    break;
    case 2:
    login();
    break;
    case 3:
    password();
    break;
    default:
    printf("Enter corect choice");
}
}