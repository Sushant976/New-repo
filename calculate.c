#include<stdio.h>
int main()
{
    int num1,num2,num3,choose;
    printf("Enter the two number");
    scanf("%d%d",&num2 , &num3);
    printf("Enter number");
    scanf("%d",&choose);
    switch(choose)
    {
        case 1:
        num1 = num2+num3;
        printf("The value of num1 is %d",num1);
        break;
        case 2:
        num1=num2-num3;
        printf("The value of num1 is %d",num1);
        break;
        default:
        printf("Invalid result");
    }
    return 0;
}