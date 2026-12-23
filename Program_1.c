#include<stdio.h>
int main()
{
    int a,b,add,sub,mult,divide;
    printf("enter the number : ");
    scanf("%d",&a);
    printf('"enter the number 2 : ");
     scanf("%d",&b);
     add=a+b;
     sub=a-b;
     mult=a*b;
     divide=a/b;
     printf("addition is : %d\n",add);
     printf("substraction is : %d\n",sub);
     printf("multiplication is :%d\n",mult);
     printf("division is : %d\n",divide);
     return 0;
}