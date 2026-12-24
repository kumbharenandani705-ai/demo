#include<iostream>
using namespace std;

class Student {
    public :
    int roll_no =54;
    char name[20] = "Nandani";
     
    void display(){
        cout << "Name:" <<name <<endl;
        cout << "rollno:" <<roll_no;

    }
};
// creating multiple object //
int main(){
    Student s1;
    Student s2;
    cout <<s1.name << endl;
    cout <<s1.roll_no <<endl;
    cout <<s2.name <<endl;
    cout <<s2.roll_no << endl;
    s1.display();
    s2. display();
    
    
}