#include<stdio.h>
int main()
{
    int ar[10],i;
    printf("enter the number in array");
    for(i=0;i<10;i++)
    {
        scanf("%d",&ar[i]);
    }
    printf("data of array is \n");
    for(i=0;i<10;i++)
    {
        printf("%d\t",ar[i]);
    }
    return 0;
}