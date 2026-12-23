#include<iostream>
using namespace std;

main()
{
    int * ptr;
    int n, i;
    cout << "Enter size:";
    cin >> n;
    ptr = (int *) malloc (n* sizeof (int));
    for (i=0; i<n; i++){
        cout << "Enter value:";
        cin >> ptr[i];
    }
    cout << "output:" <<endl;
    for(i=0; i<n; i++){
        cout << "output=" << ptr[i]<<endl;
    }
    free(ptr);
}