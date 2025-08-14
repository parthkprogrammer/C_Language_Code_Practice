#include <stdio.h>
void main(){
    int withdrawalamount;
    char accounttype;
    printf("Enter the withdrawal amount: ");
    scanf("%d",&withdrawalamount);\

    if(withdrawalamount<500){
        printf("No transaction fee for withdrawals under Rs500\n");
    }else{
	while ((getchar()) != '\n');    
        printf("Enter the account type (s for Savings, c for Current): ");
        scanf("%c",&accounttype);

        if(accounttype=='s' || accounttype=='S'){
            if(withdrawalamount<=10000){
                printf("Transaction fee:Rs20 (Savings Account, withdrawal up to Rs10,000)\n");
            }else{
                printf("Transaction fee:Rs30 (Savings Account, withdrawal above Rs10,000)\n");
            }
        }else if(accounttype=='c' || accounttype=='C'){
            if(withdrawalamount<=20000){
                printf("Transaction fee:Rs10 (Current Account, withdrawal up to Rs20,000)\n");
            }else{
                printf("Transaction fee:Rs15 (Current Account, withdrawal above Rs20,000)\n");
            }
        }else{
            printf("Invalid account type entered\n");
        }
    }
}
