#include <iostream>
using namespace std;

int main (){
    // find the sum of all even number
    int arr[8]={1,5,3,77,88,99,100,200};
    int n=sizeof(arr)/sizeof(arr[0]); //find the size of arr
    int sum = 0;
    for (int i = 0; i < 8; i++)
    {
        if (arr[i]%2==0)
        {
            sum=sum+arr[i];
        }
        
    }
    cout<<sum<<" ";
    return 0;
}