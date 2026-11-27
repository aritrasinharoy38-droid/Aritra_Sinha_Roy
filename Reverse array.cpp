// W.C.P a reverse the element of an array//
#include<stdio.h>
int main()
{
    int n,i,arr[100];

    printf("Enter the size of array: ");
    scanf("%d",&n);

    printf("Enter array elements:\n");

    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Reverse array: \n");

    for(i=n-1;i>=0;i--)
    {
       printf("%d",arr[i]);
    }


    return 0;
}

