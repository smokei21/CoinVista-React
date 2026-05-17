#include <iostream>
using namespace std;
int main(){
    int n;
    cout<< "Enter the number of elements in the array:";
    cin>> n;
    int arr[n];
    int ar1[n];
    cout<<"Enter the elements of the array:\n";
    for(int i=0;i<n; i++){
        cout<<" Elements "<< i+1<<":";
        cin>>arr[i];
    }
    cout<<"Shifted elements are:";
    for(int i=0,j=i+1;i<n;i++){
        ar1[j]=arr[i];
    }
    for(int i=0;i<n; i++){
        cout<<ar1[i];;
    }
}