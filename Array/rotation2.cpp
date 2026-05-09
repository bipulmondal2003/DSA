#include<iostream>
using namespace std;

void reverse(int arr[], int left, int right){
    while(left<right){
        swap(arr[left], arr[right]);
        left++;
        right--;
    }
}
void rotateArr(int arr[], int n, int k){
    reverse(arr, 0, n-1); //reverse entire arr
    reverse(arr, 0, k-1); //reverse first k element
    reverse(arr, k, n-1); //reverse remainings
    
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int k;
    cin>>k;
    rotateArr(arr, n, k);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}