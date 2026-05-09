// insert the element at the last position in the array

#include <iostream>
using namespace std;

int main(){
    int arr[30]={1,5,3,77,66,23,99,100,200};
    int n=sizeof(arr)/sizeof(arr[0]);
    int element;
    cin>>element;
    //insert at last
    arr[n]=element;
    n++;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}