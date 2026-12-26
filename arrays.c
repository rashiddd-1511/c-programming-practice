#include <stdio.h>
int sum(int arr[],int size)
{
    int sum=0;
    for (int i=0;i<size;i++)
    {
        sum=sum+arr[i];
    }
    return sum;
}
int maximum(int arr[], int size)
{
    int max=arr[0];
    for (int i=0; i<size;i++)
    {
        if(max<arr[i])
        {
            max=arr[i];
        }
    }
    return max;
}   
int minimum(int arr[],int size)
{
    int min=arr[0];
    for (int i=0;i<size;i++)
    {
        if (min>arr[i])
        {
            min=arr[i];
        }
    }
    return min;
}
void EvenorOdd(int arr[],int size)
{
    int even_count=0;
    int odd_count=0;
    for (int i=0;i<size;i++)
    {
        if(arr[i]%2==0)
        {
            even_count+=1;
        }
        else
        {
            odd_count+=1;
        }
    }
    printf("Odd Count=%d and Even Count=%d\n",odd_count,even_count);
}
void reverse(int arr[],int size)
{
    printf("Reverse of the given array\n");
    for (int i=size-1;i>=0;i--)
    {
        printf("%d ",arr[i]);
    }
}
int main()
{
    int size;
    printf("Enter the Size of the Array\n");
    scanf("%d",&size);
    int arr[size];
    printf("Input the element in Array\n");
    for (int i=0;i<size; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Element of the array:\n");
    for (int i=0;i<size;i++)
    {
        printf("Element on %d index is %d\n",i,arr[i]);
    }
    int sum1=sum(arr,size);
    printf("Sum of the element of array= %d\n",sum1);
    
    int maxi=maximum(arr,size);
    printf("Maximum element of the given element= %d\n",maxi);
    
    int mini=minimum(arr,size);
    printf("Minimum element of the given element= %d\n",mini);

    EvenorOdd(arr,size);

    reverse(arr,size);
     return 0;



}