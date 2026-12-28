#include<iostream>
using namespace std;

class Rectangle
{
    public:
    int length, width;
    Rectangle(int l, int w)
    {
        length = l;
        width = w;
    }
    void area(){
        cout <<"Area:"<<length*width;

    }  
};
int main(){
    Rectangle r1(10, 5);
    r1.area();
}