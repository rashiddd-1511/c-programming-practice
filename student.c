#include <stdio.h>
int add(int roll[],int marks[],int a)
{
    scanf("%d %d",&roll[a],&marks[a]);
    a++;
    return a;
}
void showAllStudent(int roll[],int marks[],int a)
{
    for (int i=0;i<a;i++)
    {
        printf("Roll number: %d Marks: %d\n",roll[i],marks[i]);
    }
}
int search(int roll[],int a,int roll_search)
{
    int match=-1;
    for(int i=0;i<a;i++)
    {
        if(roll[i]==roll_search)
        {
            match=i;
        }
    }
    return match;
}
void sort(int marks[],int roll[],int a)
{
    for (int i=0;i<a-1;i++)
    {
        for (int j=0; j<a-1; j++)
        {
            if (marks[j]<marks[j+1])
            {
                int temp=marks[j];
                marks[j]=marks[j+1];
                marks[j+1]=temp;

                int temp1=roll[j];
                roll[j]=roll[j+1];
                roll[j+1]=temp1;
            }
        }
    }
    printf("Sorted marks in Desending Order: \n");
    for (int i=0;i<a;i++)
    {
        printf("ROll Number: %d Marks: %d\n",roll[i],marks[i]);
    }
}
void topandavg(int marks[],int roll[],int a)
{
    float avg;
    int sum=0;
    if (a==0)
    {
        printf("No student avaiable for finding top and average\n");
    }
    else
    {   
        int max=marks[0];
        for (int i=0;i<a;i++)
        {
            sum=sum+marks[i];
            if (max<marks[i])
            {
                max=marks[i];
            }
        }
        for (int i=0;i<a;i++)
        {
            if(marks[i]==max)
            {
                printf("Roll Number: %d Top marks: %d\n",roll[i],marks[i]);
            }
        }
        avg=(float)sum/a;
        printf("Class Average: %.2f\n",avg);
    }
}
int main ()
{
    int choice=0;
    int marks[50];
    int roll[50];
    int count=0;
    while (choice!=8)
    {
        printf("WELCOME TO DATABSE \n Press 1: for Adding new students\n Press 2: for showing all the students \n ");
        printf("Press 3: for searching student\n Press 4: for updating the marks\n Press 5: for deleting the marks\n Press 6: for sorting the marks \n ");
        printf("Press 7: for finding the Top mark and Avg mark\n Press 8: For exit \n");
        printf("Enter Your Choice: \n");
        scanf("%d",&choice);
        switch (choice)
        {
            case 1:
                if(count<50)
                {
                    printf("Enter roll number and marks respectively: \n");
                    count=add(roll,marks,count);
                }
                else
                {
                    printf("Database is Full.\n");
                }
                break;
            case 2:
        
                printf("All Students deatils: \n");
                showAllStudent(roll,marks,count);
                break;
            case 3:
                printf("Enter the Roll Number you wish to search\n");
                int roll_search;
                scanf("%d",&roll_search);
                int m=search(roll,count,roll_search);
                if (m==-1)
                {
                    printf("Roll Number not found\n");
                }
                else
                {
                    printf("Roll Number: %d Marks: %d \n",roll[m],marks[m]);
                }
                break;
            case 4:
                printf("Enter the Roll number whose marks you wish to update: \n");
                scanf("%d",&roll_search);
                int f=search(roll,count,roll_search);
                if (f==-1)
                {
                    printf("Roll Number not found\n");
                }
                else
                {
                    printf("Enter the updated marks: \n");
                    int updated_marks;
                    scanf("%d",&updated_marks);
                    marks[f]=updated_marks;
                    printf("Updated Marks for Roll Number: %d is %d\n",roll[f],marks[f]);
                }
                break;
            case 5:
                printf("Enter the roll Number whose marks you wish to delete: \n");
                scanf("%d",&roll_search);
                int f1=search(roll,count,roll_search);
                if (f1==-1)
                {
                    printf("Roll Number Not Found!: \n");
                }
                else
                {
                    marks[f1]=0;
                    printf("Roll Number %d marks were deleted: \n",roll[f1]);
                }
                break;
            case 6:
                sort(marks,roll,count);
                break;
            case 7:
                topandavg(marks,roll,count);
                break;
            case 8:
                break;
            default:
                printf("Invalid Choice Please Try Again\n");
        }
    }
        if (choice==8)
        {
            printf("Thankyou for your hardwork :)\n");
        }

    }
