#include<iostream>
using namespace std;

class Product{
    public:
     string name;
     int price, quantity;

        Product(string n, int p, int q)
        {
            name = n;
            price = p;
            quantity = q;
        }
        void total()
        {
            cout <<"Product:"<<name<<endl;
            cout <<"total price:"<<price*quantity;
        }
    };
      int main()
      {
        Product p1("laptop", 500000, 2);
        p1.total();
      }
