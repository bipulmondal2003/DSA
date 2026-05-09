#include <iostream>
using namespace std;
//create an array fo sixe n , take n values from the user and find it
int main(){
    int n,x;
    cout<<"entry the size of arr: ";
    cin>>n;
    cout<<"enter the element: "<<endl;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"entry check number: ";
    cin>>x;
    for(int i=0;i<n;i++){
        if(x == arr[i]){
            cout<<"element is found in:"<<i;
            return 0;
        } 
}
cout<<"element is not found";
return 0;
}
