// write a program to read a list of price and display only the non-negative price
#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter the size: ";
    cin>>n;
    if(n<=0){
        cout<<"no price to display";
        return 0;
    }
    int arr[n];
    cout<<"enter rhe element:";
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    int flag=0;
    // cout<<"printing non-negitive price:";
    for (int i = 0; i < n; i++)
    {
        if (arr[i]>=0)
        {
            cout<<arr[i]<<" ";
            flag=1;
        }          
    }
    if (flag==0)
        {
            cout<<"no non-negative price";
        }
    return 0;
}