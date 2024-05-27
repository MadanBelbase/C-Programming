//wap to input n element of an array and find average of it .
#include<stdio.h>
int main()
{
    int n,i,a[100],sum=0;
    float avg;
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
    avg=(sum/n);
    printf("Average of array element is = %f",avg);
    return 0; 
}
