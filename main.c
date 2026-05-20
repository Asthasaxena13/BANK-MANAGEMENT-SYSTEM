#include<stdio.h>

int balance=1000;

int main()
{
    int choice,amount;

    while(1)
    {
        printf("\n-----BANK MANAGEMENT SYSTEM-----\n");

        printf("1.Create Account\n");
        printf("2.Deposit Money\n");
        printf("3.Withdraw Money\n");
        printf("4.Check Balance\n");
        printf("5.Exit\n");

        printf("Enter Choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
            printf("Account Created Successfully!\n");
            break;

            case 2:
            printf("Enter amount:");
            scanf("%d",&amount);

            balance+=amount;

            printf("Money Deposited\n");
            break;

            case 3:

            printf("Enter amount:");
            scanf("%d",&amount);

            if(amount<=balance)
            {
                balance-=amount;
                printf("Withdrawal Successful\n");
            }

            else
            {
                printf("Insufficient Balance\n");
            }

            break;

            case 4:

            printf("Current Balance: %d",balance);

            break;

            case 5:

            return 0;

            default:

            printf("Invalid Choice");
        }
    }

    return 0;
}