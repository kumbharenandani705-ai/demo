#include<iostream>
using namespace std;

class Addition {
    int a;
    int b;
    public:
    Addition( int x, int y){
    a = x;
    b = y;
}
 
void add()
{
    cout << "Addition:"<<a+b;
}
};
 int main(){
    Addition obj (10 , 20);
    obj.add();
 }
