#include<stdio.h>
#include<math.h>
int main()
{
    int n,copy,arm=0,d;
    printf("Enter a number: ");
    scanf("%d",&n);
    copy=n;
    while(n>0)
    {
        d=n%10;
        arm=arm+pow(d,4);
        n=n/10;
    }
    if(arm==copy)
        printf("Armstrong number");
    else
        printf("Not an Armstrong number");
    return 0;
}