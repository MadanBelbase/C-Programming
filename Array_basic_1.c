//wap to input n element of an array anddisplay it.
#include<stdio.h>
int main()
{
    int n,i,a[100];
    printf("Enter no of element in an array");
    scanf("%d",&n);
    printf("Enter array element\n");
    for(i=0;i<=n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Array element are:\n");
    for(i=0;i<=n;i++)
    {
        printf("%d\t",a[i]);
    }
    return 0;
}
