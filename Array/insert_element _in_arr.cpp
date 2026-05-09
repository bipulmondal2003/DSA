// insert the element at the start position in the array
#include <iostream>
using namespace std;
int main(){
    int arr[100]={1,5,3,77,88,99,100,200};
    //int n=sizeof(arr)/sizeof(arr[0]);
    int n=9;
    int element;
    cout<<"which element you want to insert: ";
    cin>>element;
    // shift all the element by 1 position toword right
    for(int i=n;i>0;i--){
        arr[i]=arr[i-1];
    }
    arr[0]=element;
    n++;
    for (int i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}