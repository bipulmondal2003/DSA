#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"entry size of array: ";
    cin>>n;
    cout<<"entry element:"<<endl;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int min=0;
    for(int i=0;i<n;i++){
        if(min>arr[i]){
            min=arr[i];
        }
    }
    cout<<"minimum element is: "<<min;
    return 0;
}