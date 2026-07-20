#include <stdio.h>
int main()
{
    int atm_pin = 1411, pin, data;
    double balance = 1000, deposit, withdraw, new_balance;

    printf("===PRIVATE BANK===\n\n\n\n ");
    printf("ATM TRANSACTION RECORD\n ");
    printf("======WELCOME======");

    while (1)
    {
        printf("\n\n\n\n1. PRESS 1 TO CHECK BALANCE\n");
        printf("2. PRESS 2 TO DEPOSIT AMOUNT\n");
        printf("3. PRESS 3 TO WITHDRAW AMOUNT\n");
        printf("4. PRESS 4 FOR EXIT\n");

        scanf("%d", &data);

        if(data==4)
        {
            printf("🙏 THANK YOU FOR CHOOSING US 🙏");
            break;
        }
        if (data == 1 || data == 2 || data == 3)
        {
            printf("ENTER 4 DIGIT ATM PIN HERE :");
            scanf("%d", &pin);
            if (pin == atm_pin)
            {
                switch (data)
                {
                case 1:
                {
                    printf("YOUR CURRENT BALANCE IS :%.2f  ", balance);
                    break;
                }
                case 2:
                {
                    printf("\nENTER YOUR DEPOSIT AMOUNT :");
                    scanf("%lf", &deposit);

                    if (deposit > 0)
                    {
                        new_balance = balance + deposit;
                        balance = new_balance;
                        printf("\nYOUR CURRENT BALANCE IS %.2f:", balance);
                    }
                    else
                    {
                        printf("PLEASE WRITE A CORRECT AMOUNT");
                    }
                    break;
                }
                case 3:
                {
                    printf("\nENTER WITHDRAW AMOUNT :");
                    scanf("%lf", &withdraw);
                    if (balance >= withdraw)
                    {
                        new_balance = balance - withdraw;
                        balance = new_balance;
                        printf("\nYOUR CURRENT BALANCE IS %.2f", balance);
                    }
                    else
                    {
                        printf("INSUFFICIENT BALANCE");
                    }
                    break;
                }
                default:
                {
                    printf("PLEASE ENTER A VALID NUMBER BETWEEN 1 TO 3");
                }
                }
            }
            else
            {
                printf("INVALID PIN.TRANSACTION DENIED");
            }
        }
        else
        {
            printf("INVALID OPTION. PLEASE TRY AGAIN");
        }

    }

    return 0;
}