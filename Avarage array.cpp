// W.C.P a average the elements of an array//
#include<stdio.h>
int main()
{
    int n,i,arr[100],sum=0;
    float avg;
    
    printf("Enter the size of array: ");
    scanf("%d",&n);

    printf("Enter array elements:\n");

    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
        sum=sum+arr[i];
    }

    avg=(float)sum/n;

    

    printf("Average = %.2f",avg);

    return 0;
}

