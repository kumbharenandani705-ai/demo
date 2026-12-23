#include<iostream>
using namespace std;

main()
{
    int marks[5];
    int total=0;
    float average, percentage;

    cout << "Enter marks of 5 subject:"<<endl;
    
    for(int i=0; i<5; i++)
    {
        cin>> marks[i];
       total = total+marks[i];
    }
    average = total / 5.0;
    percentage= (total / 500.0)*100;

    cout<<"\nTotal marks="<<total;
    cout<<"\naverage ="<<average;
    cout<<"\npercentage="<<percentage <<"%";
    if(percentage >= 40)
    {
        cout << "\nResult = pass";
    }
    else
    {
        cout << "\nResult = fail";
    }


}