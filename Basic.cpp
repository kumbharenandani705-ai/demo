#include<iostream>
using namespace std;

int main()
{
    int choice;
    int m1=0, m2=0, m3=0, m4=0, m5=0;
    int total;
    float percentage;

    do
    {
         cout<<"\n====STUDENT MARKS MANAGEMENT====";
         cout<<"\n1. Enter Student Mraks";
         cout<<"\n2. Display Result";
         cout<<"\n3. Exit";

         cout<<"\n\nEnter your choice:";
         cin>>choice;

         switch(choice)
         {
            case 1:
            cout<<"\nEnter marks of 5 subject:";
            
            cout<<"\nSubject 1:";
            cin>>m1;
            cout<<"Subject 2:";
            cin>>m2;
            cout<<"Subject 3:";
            cin>>m3;
            cout<<"Subject 4:";
            cin>>m4;
            cout<<"Subject 5:";
            cin>>m5;

            cout<<"\nMarks Saved Successfully!";
            break;

            case 2:
            total=m1+m2+m3+m4+m5;
            percentage=total/5.0;

            cout<<"\nTotal Marks:"<<total;
            cout<<"\nPercentage:"<<percentage<<"%";
           
            if(m1 >=35 && m2 >=35 &&
               m3 >=35 && m4 >=35 &&
               m5 >=35)
               {
                cout<<"\nResult: PASS";

                if(percentage >=75)
                cout<<"\nGrade: A";
                else if(percentage >=60)
                cout<<"\nGrade: B";
                else if(percentage>=45)
                cout<<"\nGrade:c";
                else
                cout<<"\nGrade: D";
              }
              else{
                 cout<<"\nResult:FAIL";
              }
              break;

              case 3:
              cout<<"\nThank You!";
              break;

              default:
              cout<<"\nInvalid Choice!";
        }

    } while (choice!=3);

    
}