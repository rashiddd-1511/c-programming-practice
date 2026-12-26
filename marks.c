#include <stdio.h>
int main()
{
    int mark1,mark2,mark3=0;
    int choice=0;
    while(choice!=7)
    {
        printf("Press 1 for Enterning marks\n");
        printf("Press 2 for printing report card\n");
        printf("Press 3 for printing grade\n");
        printf("Press 4 for finding highest and lowest marks\n");
        printf("Press 5 for checking if student is passed or not\n");
        printf("Press 6 for reseting the marks\n");
        printf("Press 7 for exit\n");
        printf("Enter a choice: ");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
                printf("Enter marks in for subject 1 2 and 3 in sequence: ");
                scanf("%d %d %d",&mark1,&mark2,&mark3);
                while(mark1<0 || mark1>100 || mark2<0 || mark2>100 || mark3<0 || mark3>100)
                {
                    printf("Invalid marks Try Again: ");
                    scanf("%d %d %d",&mark1,&mark2,&mark3);
                }
                break;
            case 2:
                printf("Report card\n Subject 1: %d\n Subject 2: %d\n Subject 3: %d\n",mark1,mark2,mark3);
                float percentage=(((float)mark1+mark2+mark3)/300)*100;
                int total_marks=mark1+mark2+mark3;
                printf("Percentage %.2f\n Total marks out of 300= %d\n",percentage,total_marks);
                break;
            case 3:
                float avg_mark= ((float)mark1+mark2+mark3)/3;
                if (avg_mark>=90)
                {
                    printf("Grade: A\n");
                }
                else if(avg_mark<90 && avg_mark>=75)
                {
                    printf("Grade: B\n");;
                }
                else if (avg_mark<75 && avg_mark>=60)    
                {
                    printf("Grade: C\n");
                }            
                else if(avg_mark<60 && avg_mark>=40)
                {
                    printf("Grade: D\n");
                }
                else
                {
                    printf("Grade: F\n");
                }
                break;
            case 4:
                int high=mark1;
                int low=mark1;
                if (mark2>high)
                {
                    high=mark2;
                }
                if(mark3>high)
                {
                    high=mark3;
                }
                printf("Highest mark: %d and Subject: ",high);
                if (high==mark1)
                {
                    printf("Subject 1");
                }
                if(high==mark2)
                {
                    printf("Subject 2");
                }
                if (high==mark3)
                {
                    printf("Subject 3");
                }
                printf("\n");
                if (mark2<low)
                {
                    low=mark2;
                }
                if (mark3<low)
                {
                    low=mark3;
                }
                printf("Lowest Mark: %d and Subject: ",low);
                 if (low==mark1)
                {
                    printf("Subject 1");
                }
                if(low==mark2)
                {
                    printf("Subject 2");
                }
                if (low==mark3)
                {
                    printf("Subject 3");
                }
                printf("\n");
                break;
            case 5:
                if(mark1>=40 && mark2>=40 && mark3>=40)
                {
                    printf("Passed with Percentage %.2f\n",percentage);
                }
                else 
                {
                    printf("Failed");
                }
                break;
            case 6:
                mark1=0;
                mark2=0;
                mark3=0;
                printf("All Marks Have been reset\n");
                break;

        }
        if (choice==7)
        {
            printf("Thank you\n");
        }

    }
    return 0;
}