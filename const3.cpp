#include<iostream>
using namespace std;
 
class Mobile{
    public:
    string brand;
    int price;

    Mobile( string b, int p)
    {
        brand= b;
        price= p;
    }
    void display()
    {
        cout <<brand<<""<<price<<endl;

    }
};  
    int main()
    {
        Mobile m1("samsung", 25000);
        Mobile m2 ("apple", 80000);
        Mobile m3 ("oneplus", 35000);
        m1.display();
        m2.display();
        m3.display();
    }