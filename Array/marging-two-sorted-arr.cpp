// marging two sorted array
#include <iostream>
using namespace std;

void marge(int arr1[],int n1,int arr2[],int n2,int arr3[]){
    int i=0, j=0,k=0;
    while(i<n1 && j<n2){
        if(arr1[i]<arr2[j]){
            arr3[k]=arr1[i];
            i++;
            k++;
        }
        else{
            arr3[k]=arr2[j];
            i++;
            k++;
        }
    }
    // if soment element are left inn arr1
    while(i<n1){
        arr3[k]=arr1[i];
        k++;
        i++;
    }
    // if some element left in array2
    while(j<n2){
        arr3[k]=arr2[j];
        k++;
        j++;
    }
}

int main(){
   int n1,n2;
    cout<<"enter the size of 1st arr:";
    cin>>n1;
    cout<<"enter the size of 2nd arr:";
    cin>>n2;
    int arr1[n1];
    int arr2[n2];
    cout<<"enter the 1st arr element:"<<endl;
    for (int i = 0; i < n1; i++)
    {
        cin>>arr1[i];
    }
    cout<<"enter the 2nd arr element:"<<endl;
    for (int i = 0; i < n2; i++)
    {
        cin>>arr2[i];
    }
    // logic 
    int arr3[n1+n2];
    marge(arr1,n1,arr2,n2,arr3);
    // print array
    for (int i = 0; i < n1+n2; i++)
    {
        cout<<arr3[i]<<" ";
    }
    
    return 0;
}