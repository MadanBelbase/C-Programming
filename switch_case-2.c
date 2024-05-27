#include<stdio.h>
#include<stdlib.h>
int main()
{
   int num1,num2,num3,i,n,a=0,b=1;
   while(1)
   {
    printf("=====MENU=====\n");
    printf("\n 1.Find  given number is odd or even. \n 2. Maximum of three number. \n 3. Generate fibonaci series  up to n term. \n 4. Find sum of natural  number. \n 5.Exit program.\n");
    printf("Enter the choice\n");
    scanf("%d",&n);
    switch(n)
    {
        case 1:
                 printf ("Enter the number\n");
                scanf("%d",&n);
                 if(n%2==0)
                {
                 printf("Given number is even number\n");
                 }
                  else
                 {
                  printf("Given number is odd\n");
                 }
                 break;
        case 2:
                printf("Enter the number\n");
                scanf("%d%d%d",&num1,&num2,&num2);
                if(num1>num2&&num1>num2)
                {
                    printf("Maximum number is = %d",num1);
                }
                else
                {
                    if(num2>num3)
                    {
                        printf("Maximum number is = %d\n",num2);
                    }
                    else
                    {
                        printf("Maximum number is = %d\n", num3);
                    }
                }
                break;
        case 3:
                 printf("Enter the number of term\n");
                 scanf("%d",&n);
                 int c;
                 for(i=0;i<n-2;i++)
                 {
                    c=a+b;
                    printf("%d\t",c);
                    a=b;
                    b=c;
                 }
                 break;
        case 4:
                printf("Enter the value of n\n");
                scanf("%d",&n);
                int sum=0;
                for(i=0;i<=n;i++)
                {
                    sum=sum+i;
                }
                printf("Sum = %d\n",sum);
                break;
        case 5:
             exit(0);
        default:
                printf("you enter  wrong choice\n");                   
    }
   }
   return 0;
}
