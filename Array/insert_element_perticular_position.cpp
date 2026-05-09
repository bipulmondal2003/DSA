// insert the element at the perticular position in the array
#include <iostream>
using namespace std;

int main(){
    int arr[20]={1,5,3,77,66,23,99,100,200};
    int n=9;
    int element;
    cout<<"enter element:";
    cin>>element;
    int position;
    cout<<"enter position:";
    cin>>position;
    
    for(int i=n;i>=position;i--){
        arr[i]=arr[i-1];
    }
    arr[position]=element;
    n++;

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}