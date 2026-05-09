#include <iostream>
using namespace std;
void  heapify_up(int arr[], int i){
    while(i>0){
        int parent= (i-1)/2;
        if(arr[i]>arr[parent]){
            swap(arr[i], arr[parent]);
            i=parent; 
        }
        else{
            break;
        }
    }
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    //hrapify up
    for(int i=0; i<n;i++){
        heapify_up(arr, i);
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}