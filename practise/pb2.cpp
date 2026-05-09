#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    if(n<=0){
        cout<<"No price to display";
        return 0;
    }
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int flag=0;
    for (int i=0;i<n;i++){
        if(arr[i]>=0){
            cout<<arr[i]<<" ";
            flag =1;
        }
    }
    if(flag==0){
        cout<<"no non-negative price.";
    }
    return 0;
}