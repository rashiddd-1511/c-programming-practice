#include <stdio.h>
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
        return 0;
}
