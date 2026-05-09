#include <iostream>
using namespace std;
int binary_search(int arr[], int n, int element){
    int left=0;
    int right=n-1;
    int mid;
    while(left<=right){
        mid=(left+right)/2;
        if(arr[mid]==element){
            cout<<"element found.";
            return 1;
        }
        else if(arr[mid]<element){
            left=mid+1;
        }
        else{
            right=mid-1;
        }
    }
    return 0;
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int element;
    cin>>element;
    int a=binary_search(arr, n, element);
    if(a==0){
        cout<<"element not found";
    }
    else{
        cout<<"element found";
    }
    return 0;
}