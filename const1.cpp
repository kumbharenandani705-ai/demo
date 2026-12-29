#include<iostream>
using namespace std;

class Bank 
{
    public:
     string name;
     int balance;
     Bank(string n, int b)
     {
        name = n;
        balance = b;
     }
     void display()
     {
        cout << "Account Holder:"<<name<<endl;
        cout << "Balance:"<<balance<<endl;
     }
};
  int main(){
    Bank b1("Nandani", 50000);
    b1.display();
  }