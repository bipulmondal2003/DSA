// delement element at the perticular position in the array

#include <iostream>
using namespace std;

int main(){
    int arr[100]={1,3,4,5,6,7,8,9};
    int n=8;
    int position;
    cout<<"enter the position:";
    cin>>position;
    // logic
    for (int i = position; i <n ; i++)
    {
        arr[i]=arr[i+1];
    }
    n--;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}