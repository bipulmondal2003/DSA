//bubble sort
#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cout<<"enter the size of array:";
    cin>>n;
    int arr[n];
    cout<<"enter the element: "<<endl;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    //logic for sort
    sort(arr,arr+n);
    //print
    for (int i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}