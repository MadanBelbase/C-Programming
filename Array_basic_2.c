//wap to input n element of an array and find sum of each element and display it.
#include<stdio.h>
int main()
{
    int n,i,a[100],sum=0;
    printf("Enter no of element in an array\n");
    scanf("%d",&n);
    printf("Enter array element\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Array element are:\n");
    for(i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
    for(i=0;i<n;i++)
    {
        sum=sum+a[i];
    }
    printf("Sum of array element is = %d",sum);
    return 0; 
}
