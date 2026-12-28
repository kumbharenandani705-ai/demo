#include<iostream>
using namespace std;

class circle{
    public:
    float radius;
    circle (float r)
    {
        radius = r;
    }
    void area()
    {
        cout <<"Area:"<<3.14* radius* radius;
    }
};
     int main()
     {
        circle c1(5);
        c1.area();
     }