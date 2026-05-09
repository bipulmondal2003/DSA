#include <iostream>
using namespace std;
void merge(int arr1[],int n, int arr2[],int m,int arr3[]){
    int i=0,j=0,k=0;
    while(i<n&&j<m){
        if(arr1[i]<arr2[j]){
            arr3[k++]=arr1[i++];
        }
        else{
            arr3[k++]=arr2[j++];
        }
    }
    while(i<n){
        arr3[k++]=arr1[i++];
    }
    while(j<m){
        arr3[k++]=arr2[i++];
    }
    for (int  i = 0; i < m+n; i++)
    {
        cout<<arr3[i]<<" ";
    }
    
}
int main(){
    int n,m;
    cout<<"Enter the size of first arr: ";
    cin>>n;
    cout<<"Enter the size of second arr: ";
    cin>>m;
    int arr1[n];
    int arr2[m];
    cout<<"enter first the soted arr: "<<endl;
    for(int i=0;i<n;i++){
        cin>>arr1[i];
    }
    cout<<"Enter value of second sorted arr: "<<endl;
    for (int i = 0; i < m; i++)
    {
        cin>>arr2[i];
    }
    // logic
    int arr3[m+n];
    merge(arr1,n,arr2,m,arr3);
    // cout<<" \nfinal array is: ";
    // for (int i = 0; i < m+n; i++)
    // {
    //     cout<<arr3[i]<<" ";
    // }
    return 0;
}