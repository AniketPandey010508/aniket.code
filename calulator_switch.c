#include<stdio.h>
int main()
{
    int a,b,c;
    char op;
    printf("enter the first number : ");
    scanf("%d",&a);
    printf("enter the second number : ");
    scanf("%d",&b);
    printf("enter the operator: +,-,*,/-----> : ");
    fflush(stdin);
    scanf(" %c",&op);
    switch(op)
    {
        case '+':
            c=a+b;
            printf("the sum is : %d",c);
            break;  
        case '-':
            c=a-b;
            printf("the difference is : %d",c);
            break;
         case '*':
            c=a*b;
            printf("the product is : %d",c);
            break;
        case '/':
            c=a/b;
            printf("the quotient is : %d",c);
            break;
            default : 
            printf("invalid operater choose ");
            break;
    }
    return 0;
}