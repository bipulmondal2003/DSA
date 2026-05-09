#include <iostream>
using namespace std;
int linear_search(int arr[], int n, int find){
    for(int i=0;i<n;i++){
        if(arr[i]==find){
            return i;
        }
    }
    return -1;
}
int main(){
    int n,find;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cin>>find;
    int x=linear_search(arr, n, find);
    if(x != -1){
        cout<<"element found at position: "<<x;
    }
    else{
        cout<<"element not found";
}
return 0;
}