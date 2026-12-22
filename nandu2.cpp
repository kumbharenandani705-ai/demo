#include<iostream>
using namespace std;
main(){
    int arr[5]={ 23, 45, 52, 37, 30};
    int i;
    int max = arr[0];
    for(i=0; i<5; i++)
{
    if(arr[i]>max){
        max = arr[i];
    }
}
cout << max;
}