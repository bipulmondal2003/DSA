#include <iostream>
using namespace std;
void slectionShort(int arr[], int n){
   for (int i=0;i<n-1;i++){
    int minindex=i;
    for(int j=i+1;j<n;j++){
        if(arr[minindex]>arr[j]){
            minindex=j;
        }
    }
    if(minindex !=i){
        swap(arr[minindex],arr[i]);
    }
   }
}
int main(){
    int n;
    cout<<"enter the size of array:";
    cin>>n;
    int arr[n];
    cout<<"enter the element: "<<endl;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    slectionShort(arr, n);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}