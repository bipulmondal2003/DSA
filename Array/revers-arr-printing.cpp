#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"entry the size of arr: ";
    cin>>n;
    cout<<"entry the element: "<<endl;
    int arr[n];
    for(int i=0;i<n;i++){
    cin>>arr[i];}
    
    cout<<"your element are: ";
    for(int i=n-1;i>=0;i--){
        cout<<arr[i]<<" ";
    }
    return 0;
}