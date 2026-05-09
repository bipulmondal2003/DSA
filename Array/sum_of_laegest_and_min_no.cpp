#include <iostream>
using namespace std;

int main (){
    // find the sum of lergest and minimum element in the array
    int arr[]={1,5,3,77,88,99,100,200,300,6,30,60};
    int n=sizeof(arr)/sizeof(arr[0]); //find the size of arr
    // int sum = 0;
    int max=arr[0];
    for (int i = 0; i < n; i++){
        if (max<arr[i])
        {
            max=arr[i];
        }
    }
    int min=arr[0];
    for (int i = 0; i < n; i++){
        if (min>arr[i])
        {
            min=arr[i];
        }
    }
    
    cout<<max+min<<" ";
    return 0;
}