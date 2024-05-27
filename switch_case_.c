//menu/switch case program  for following questions

//1. for maximum of two number  
//2. for sum of natural number
//3.Factorial of given number
//4.Number is prime or not
//5.Exit from program


#include<stdio.h>
#include<stdlib.h>
 int main()
 {
    int a,b,n,i,fact=1,max,sum=0;
    while(1)
    {
        printf(" =========MENU=========\n");
        printf("\n 1. for maximum of two number  \n 2. for sum of natural number \n 3.Factorial of given number \n 4.Number is prime or not \n 5.Exit from program \n");
        printf("Enter your choice \n ");
        scanf("%d",&n);
        switch(n)
        {
            case 1: printf("Enter the value of two number");
                    scanf("%d%d",&a,&b);
                    if(a>b)
                    {
                        printf("Maximum number is = %d\n",a);
                    }
                    else
                    {
                        printf(" Maximum number is =  %d\n",b);
                    }
                break;
            case 2: printf("Enter the value of n ");
                    scanf("%d",&n);
                    for(i=1;i<=n;i++)
                    {
                        sum=sum+i;
                    }
                    printf("sum = %d\n",sum);
                    break;
        case 3: printf("Enter the value of n\n");
                 scanf("%d",&n);
                 for(i=1;i<=n;i++)
                 {
                    fact=fact*i;
                 }
                 printf("Factorial = %d\n",fact);
                 break;
        case 4: printf("Enter the value of n\n");
                scanf("%d",&n);
                for(i=2;i<n;i++)
                {
                    if(n%i==0)
                    {
                        printf(" your enter number %d is not prime number\n",n);
                        break;
                    }
                }
                if(i==n)
                {
                    printf("your enter number %d is prime number\n",n);
                }
                break;

        case 5: exit(0);
        default: printf(" Your choice is wrong\n ");


        }
    }
    return 0;
 }
