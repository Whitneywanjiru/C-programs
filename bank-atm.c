#include <stdio.h>
#include <stdlib.h>

/*
prompt for current balance
 [balance >0   withdrawals are allowed--prompt for withdrawal amount
 if withdrawal>balance    insufficent funds
else if withdrwal==balance balance-=withdrawal    no other funds display balance..
    else balance-=withdrawal]
balance<=0        account balance is zero
*/
#include <stdio.h>
int main()
{
    int withdrawal,balance;
 printf("Enter your current balance:") ;
 scanf("%d",&balance);

 while(balance>0) {printf("\nEnter the amount you want to withdraw:");
 scanf("%d",&withdrawal);

 if(withdrawal>balance) {printf("\nInsufficient funds.\nYour balance is %d",balance);}

 else if(withdrawal==balance )

   {balance -= withdrawal;
    printf("\n Successful withdrawal.\nYour balance is now %d",balance);}

    else {balance-=withdrawal;
    printf("\nSuccessful withdrawal.\nYour balance is now %d",balance);}
    }
    if (balance=0){printf("\nYour account balance is zero");}
    return 0;
}
