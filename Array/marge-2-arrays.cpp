// marge two array
#include <iostream>
using namespace std;
int main(){
    // input array
    int n1,n2;
    cout<<"enter the size of 1st arr:";
    cin>>n1;
    cout<<"enter the size of 2nd arr:";
    cin>>n2;
    int arr1[n1];
    int arr2[n2];
    cout<<"enter the 1st arr element:"<<endl;
    for (int i = 0; i < n1; i++)
    {
        cin>>arr1[i];
    }
    cout<<"enter the 2nd arr element:"<<endl;
    for (int i = 0; i < n2; i++)
    {
        cin>>arr2[i];
    }
    // copy the element of first array
    int arr3[n1+n2];
    for (int i = 0; i < n1; i++)
    {
        arr3[i]=arr1[i];
    }
    // copy the element of second array
    for (int i = 0; i < n2; i++)
    {
        arr3[i+n1]=arr2[i];
    }
    // print the array
    for (int i = 0; i <n1+n2; i++)
    {
        cout<<arr3[i]<<" ";
    }
    return 0;
}