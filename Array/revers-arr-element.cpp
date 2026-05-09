#include <iostream>
using namespace std;

int main(){
    // static memory
    //int arr[5]={1,2,3,4,5};
    //cout<<arr[2];
    int n;
    cout<<"entry the size of arr: ";
    cin>>n;
    cout<<"entry the element: "<<endl;
    int arr[n];
    for(int i=0;i<n;i++){
    cin>>arr[i];}
    // for (int i = 0; i < n/2; i++)
    // {
    //     int tempt=arr[n-1-i];
    //     arr[n-1-i]=arr[i];
    //     arr[i]=tempt;
    // }
    for (int i = 0, j =n-1; i<j; i++, j--)
    {
        int tempt = arr[i];
        arr[i]=arr[j];
        arr[j]=tempt;
    }
    cout<<"your element are: ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}