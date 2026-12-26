#include <stdio.h>
int find(int roll[],int roll_match, int count)
{
  int match=-1;
   for (int i=0; i<count;i++)
    {
        if (roll[i]==roll_match)
        {
            match=i;
            break;
        }
    }
    return match;
}
int main()
{   
    int count=0;
    int roll[50];
    int marks[50];
    int choice;
    while(count<50)
    {
        printf ("Press 1 for Entering a student Press 0 to exit and priniting all the student marks\n");
        scanf("%d",&choice);
        if (choice!=1 && choice!=0)
        {
            printf("Invalid choice enter again\n");
            scanf("%d",&choice);
        }
        else
        {
            if (choice==1)
            {
                printf("Enter Roll Number and Marks respectively: \n");
                scanf("%d %d",&roll[count],&marks[count]);
                count++;
            }
            else if (choice==0)
            {
                break;
            }
        }

    }
    for (int i=0;i<count;i++)
        {
            printf("Roll no: %d and Marks: %d\n",roll[i],marks[i]);
        }
    printf("Enter the roll number you wish to find mark's of: \n");
    int roll_match;
    scanf("%d",&roll_match);
    int found=find(roll,roll_match,count);
    if(found!=-1)
    {
        printf("Marks for the roll number (%d) is: %d\n",roll[found],marks[found]);
    }
    else
    {
        printf("Roll Number not found\n");
    }
    return 0;
}