#include <stdio.h>
int main()
{
    int atm_pin = 1411, pin, data;
    double balance = 1000, amount, new_balance;

    printf("===PRIVATE BANK===\n\n");
    printf("ATM TRANSACTION RECORD\n ");
    printf("======WELCOME======");

    while (1)
    {
        printf("\n\n1. PRESS 1 TO CHECK BALANCE\n");
        printf("2. PRESS 2 TO DEPOSIT AMOUNT\n");
        printf("3. PRESS 3 TO WITHDRAW AMOUNT\n");
        printf("4. PRESS 4 FOR EXIT\n");

        scanf("%d", &data);

        if(data==4)
        {
            printf("🙏 THANK YOU FOR CHOOSING US 🙏");
        }
        else if (data == 1)
        {
            printf("ENTER 4 DIGIT ATM PIN HERE :");
            scanf("%d", &pin);
            if (pin == atm_pin)
            {
                printf("YOUR CURRENT BALANCE IS :%.2f ", balance);
            }
            else
            {
                printf("INVALID PIN.TRANSACTION DENIED");
            }
        }
        else if(data==2 || data==3)
        {
        	switch(data)
        	{
        		 case 2:
                {
                    printf("\nENTER YOUR DEPOSIT AMOUNT :");
                    scanf("%lf", &amount);
                    printf("ENTER 4 DIGIT ATM PIN HERE :");
                    scanf("%d",&pin);
                    
                    if (pin == atm_pin)
                    {
                    	if (amount > 0)
                        {
                           new_balance = balance + amount;
                            balance = new_balance;
                            printf("\nYOUR CURRENT BALANCE IS %.2f:", balance);
                        }
                        else
                        {
                           printf("PLEASE CHOOSE A CORRECT AMOUNT");
                        }
					}
					else{
						printf("INVALID PIN.TRANSACTION DENIED");
					}
					break;
                }
                case 3:
                {
                   printf("\nENTER YOUR WITHDRAW AMOUNT :");
                   scanf("%lf", &amount);
                   printf("ENTER 4 DIGIT ATM PIN HERE :");
                   scanf("%d",&pin);
                    
                    if (pin == atm_pin)
                    {
                    	if (amount<=balance)
                        {
                           new_balance = balance - amount;
                            balance = new_balance;
                            printf("\nYOUR CURRENT BALANCE IS %.2f:", balance);
                        }
                        else
                        {
                           printf("INSUFFICIENT BALANCE");
                        }
                    }
                    else{
                    	printf("INVALID PIN.TRANSACTION DENIED");
					}
					break;
                }
                default:
                	{
                		printf("PLEASE ENTER A VALID NUMBER BETWEEN 1 TO 4");
					}
                
			}
		}
    
		else
		{
			printf("PLEASE CHOOSE A CORRECT OPTION BETWEEN 1 TO 4");
		}
    }
    return 0;
}