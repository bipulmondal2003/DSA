//take a integer array as a input and find the diffference 
//sum of even number number or sum of odd number
#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"entry the size of arr: ";
    cin>>n;
    cout<<"entry the element: "<<endl;
    int arr[n];
    for(int i=0;i<n;i++){
    cin>>arr[i];}
    int sum_of_even=0;
    int sum_of_odd=0;

    for (int  i = 0; i < n; i++)
    {
        if(arr[i]%2==0){
            sum_of_even+=arr[i];
        }
        else{
            sum_of_odd+=arr[i];
        }
    }
    // for (int i = 0; i < n; i++)
    // {
    //     if(arr[i]%2==1){
    //         sum_of_odd+=arr[i];
    //     }
    // }
    cout<<"difference is: "<<sum_of_even-sum_of_odd;
    return 0;
}