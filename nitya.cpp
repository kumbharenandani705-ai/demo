#include<iostream>
main()
{
    int choice;
    float balance = 1000, amount;

    do
    {
     cout << "\n\n==== BANK MANAGEMENT SYSTEM====";
     cout << "\n1. Check Balance";
     cout << "\n2. Deposite Money";
     cout << "\n3. Withdraw Money";
     cout << "\n4. Exit";

     cout << "\n\nEnter your choice:";
     cin >> choice;

     switch(choice)
     {
        case 1:
            cout <<"\nYour Balance is:Rs. " << balance;
            break;

        case 2:
            cout << "\nEnter deposit amount:";
            cin >> amount;

            if(amount > 0)
            {
                balance = balance + amount ;
                cout << "\nMoney Deposited Successfully!";
            }
            else{
                cout << "\nInvalid Amount";
            }
            break;


     
    
}

