#include <stdio.h>
int main()
{
    int choice=0;
    int balance=1000;
    int add,with;
    while(choice!=4)
    {
        printf("Press 1 to check bank balance\n");
        printf("Press 2 to add balance\n");
        printf("Press 3 to widthdraw\n");
        printf("Press 4 to exit\n");
        printf("Enter a Choice:\n");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
                printf("%d Rs\n",balance);
                break;
            case 2:
                printf("Enter the amount you want to enter:\n ");
                scanf("%d",&add);
                if (add>0)
                {
                    balance=balance+add;
                    printf("Final Bank balance= %d\n",balance);
                }
                else
                {
                    printf("Invalid amount please enter a postive amount\n");
                }
                break;
            case 3:
                printf("Enter the amount you want to widthdraw:\n ");
                scanf("%d",&with);
                if (with>0)
                {
                    if (with<=balance)
                    {
                        balance=balance-with;
                        printf("Final Bank balance: %d\n",balance);
                    }
                    else
                    {
                        printf("Not enough bank balance\n");
                    }
                }
                else
                {
                    printf("Please enter a valid amount\n");
                }
                break;

        }
    }
    printf("Thank you for visiting");
    return 0;
    
}