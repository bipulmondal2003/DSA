// take a array and print the sorted array and print second lergest array
#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the the size of array : ";
    cin>>n;
    cout<<"Enter the array element : "<<endl;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    //logic
    //first sort the array in decreaseing order
    // [12,9,14,16,10,8]=[16,14,12,10,9,8]    14
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1;j++){
            if(arr[j]<arr[j+1]){
                //swap
                int tempt=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=tempt;
            }
        }
    }
    // print the sorted array
    cout<<"sorted array is: ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl<<"second learge element is : "<<arr[1];
    return 0;
}