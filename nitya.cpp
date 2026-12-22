#include<iostream>
using namespace std;
main()
{
    int choice;
    float balance = 1000, amount;

    do
    {
        cout << "\n\n==== BANK MANAGEMENT SYSTEM ====";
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
            else
            {
                cout << "\nInvalid Amount";
            }
            break;
        case 3:
            cout << "\nEnter withdrawal amount:";
            cin >> amount;

            if(amount > 0 && amount <= balance)
            {
                balance = balance - amount;
                cout << "\nMoney Withdraw Successfully!";
            }
            else 
            {
                cout << "\nInsufficient Balance or Invalid Amount!";
            }
            break;
        case 4:
            cout << "\nThank You for using Our Bank !";
            break;

            deafult:
            cout << "\nInvalid Choice!";
     }
    } while(choice !=4);     

}

