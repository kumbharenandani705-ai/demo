#include<iostream>
using namespace std;

class Student{
    public:
    string name;
    int m1, m2, m3;
    Student( string n, int a , int b, int c)
    {
        name = n;
        m1 = a;
        m2 = b;
        m3 = c;
    }
    void display()
    {
        int total= m1+m2+m3;
        float percentage = total / 3.0;
        cout <<"name:"<<name<<endl;
        cout <<"Total Marks:"<<total<<endl;
        cout <<"percentage:"<<percentage<<"%";
    }
};
  int main()
  {
    Student s1("Nandani", 80, 90, 100);
    s1.display();
  }