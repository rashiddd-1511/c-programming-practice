#include <stdio.h>
int main()
{
    int arr1[5];
    int arr2[5];
    printf("Enter the element for the arrays: \n");
    for (int i=0;i<5;i++)
    {
        scanf("%d %d",&arr1[i],&arr2[i]);
    }
    printf("sorted array: \n");
    for(int i=0;i<4;i++)
    {
        for(int j=0;j<4;j++)
        {
            if (arr1[j]<arr1[j+1])
            {
                int temp=arr1[j];
                arr1[j]=arr1[j+1];
                arr1[j+1]=temp;
                
                int temp1=arr2[j];
                arr2[j]=arr2[j+1];
                arr2[j+1]=temp1;
            }
        }
        
    }
    printf("Sorted marks");
    for(int i=0;i<5;i++)
    {
        printf("Marks: %d Roll number %d\n",arr1[i],arr2[i]);
    }
}