#include <iostream>
using namespace std;

int main (){
    // find the sum of all number are divisible by 2 and 3
    int arr[]={1,5,3,77,88,99,100,200,300,6,30,60};
    int n=sizeof(arr)/sizeof(arr[0]); //find the size of arr
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i]%2==0 && arr[i]%3==0)
        {
            sum=sum+arr[i];
        }
    }
    cout<<sum<<" ";
    return 0;
}