#include <iostream>
using namespace std;
void heapify(int arr[], int n, int i){
    int b=i;
    int l=(i*2)+1;
    int r=(i*2)+2;
    if(l<n&& arr[l]>arr[b]){
        b=l;
    }
    if(r<n && arr[r]>arr[b]){
        b=r;
    }
    while(b!=i){
        swap(arr[b], arr[i]);
        heapify(arr, n, b);
    }
}
void heap_sort(int arr[], int n){
    for(int i=n/2-1;i>=0;i--){
        heapify(arr, n, i);
    }
    for(int i=n-1;i>=0;i--){
        swap(arr[0], arr[i]);
        heapify(arr, n, 0);
    }
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    heap_sort(arr, n);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}