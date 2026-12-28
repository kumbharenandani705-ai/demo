#include<iostream>
using namespace std;
 
class Employee
{
    public:
    string name;
    int salary;
    Employee(string n, int s)
    {
        name = n;
        salary = s;
    }
    void display()
    {
        cout <<"Name:"<<name<<endl;
        cout << "salary:"<<salary<<endl;
    }
};
    int main()
    {
        Employee e1("Nandani", 25000);
        e1.display();
    }