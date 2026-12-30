#include<stdio.h>
int main()
{
    int n,copy,rev=0,d;
    printf("enter te number : ");
    scanf("%d",&n);
    copy=n;
    while(n>0)
    {
        d=n%10;
        rev=rev*10+d;
        n=n/10;
    }
    if(copy==rev)
    {
        printf("the number is palindrome");
    }
    else
    {
        printf("the number is not palindrome");
    }
    return 0;
}