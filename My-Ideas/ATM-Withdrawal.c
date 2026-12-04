#include<stdio.h>
#include<conio.h>
int main()
{
    int pass,a,b,fiveh,twoh,hunh,fivet,twot,ten,five,two,one,amountwithdrawal,balance,newpass,amountdeposit;
    
    printf("Enter Pin : ");
    scanf("%d",&pass);
    if (pass==1083)
        {       
            printf("Enter 1 for Money Withdrawal\n");
            printf("Enter 2 for Password Change\n");
            printf("Enter 3 for Balance Enquiry\n");
            printf("Enter 4 for Fund Transfer\n");
            printf("Enter 5 for Deposit\n");
            scanf("%d",&a);
            switch (a)
            {
                case 1:
                {
                    printf("Choosen for money withdrawal\n");
                    printf("Enter Money For Withdrawal");
                    scanf("%d",&amountwithdrawal);
                    fiveh=amountwithdrawal/500;
                    twoh=(amountwithdrawal-fiveh*500)/200;
                    hunh=(amountwithdrawal-fiveh*500-twoh*200)/100;
                    fivet=(amountwithdrawal-fiveh*500-twoh*200-hunh*100)/50;
                    twot=(amountwithdrawal-fiveh*500-twoh*200-hunh*100-fivet*50)/20;
                    ten=(amountwithdrawal-fiveh*500-twoh*200-hunh*100-fivet*50-twot*20)/10;
                    five=(amountwithdrawal-fiveh*500-twoh*200-hunh*100-fivet*50-twot*20-ten*10)/5;
                    two=(amountwithdrawal-fiveh*500-twoh*200-hunh*100-fivet*50-twot*20-ten*10-five*5)/2;
                    one=(amountwithdrawal-fiveh*500-twoh*200-hunh*100-fivet*50-twot*20-ten*10-five*5-two*2)/1;
                    printf("Five Hundred rupees Notes is %d\nTwo hundred rupees notes is %d\nOne Hundred rupees notes is %d\nfifty rupees notes is %d\ntwenty rupees notes is %d\nten rupees notes is %d\nfive rupees coins is %d\ntwo rupees coins is %d\none rupees coins is %d",fiveh,twoh,hunh,fivet,twot,ten,five,two,one);
                    break;
                }
                case 2:
                {
                    printf("Choosen for Password Change\n");
                    printf("Enter New Password : ");
                    scanf("%d",newpass);
                    pass=newpass; 
                    printf("The New Password is %d",newpass);
                    break;
                }
                case 3:
                {
                    printf("Choosen For Balance Enquiry\n");
                    printf("Enter Pin : ");
                    scanf("%d",pass);
                    if (pass==1083)
                    balance=25069;
                    printf("The Account Balance is %d",balance);
                    break;
                }
                case 4:
                {
                    int amounttransfer,accounttransfer;
                    printf("Choosen for Fund Transfer\n");
                    printf("Enter Account to transfer\n");
                    scanf("%d",&accounttransfer);
                    printf("Enter Amount to transfer\n");
                    scanf("%d",&amounttransfer);
                    printf("Enter Pin to Transfer\n");
                    scanf("%d",&pass);
                    if (pass==1083)
                    {
                    printf("Processing..........\n");
                    printf("The Amount %d has been Transferred to account %d",&amounttransfer,&accounttransfer);
                    }
                    else 
                    printf("Wrong Pin");
                    break;
                }
                case 5:
                {
                    printf("Choosen for Deposit\n");
                    printf("Enter Check Amount to Deposit\n");
                    scanf("%d",&amountdeposit);
                    printf("Enter pin : \n");
                    scanf("%d",pass);
                    if (pass==1083)
                    printf("The Amount is deposited successfully\n");
                    break;
                }
            }
    }
    else
    printf("Incorrect Pin");     
}
