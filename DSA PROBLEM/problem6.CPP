// addition of two array
#include <iostream>
using namespace std;
int main(){
    // input array
    int n1,n2;
    cout<<"enter the size of 1st arr: ";
    cin>>n1;
    cout<<"enter the size of 2nd arr: ";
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
    //logic
    if(n1>n2){
        int arr3[n1];
        for (int i = 0; i < n2; i++)
        {
            arr3[i]=arr1[i]+arr2[i];
        }
        for(int i=0;i<n1-n2;i++){
            arr3[n2+i]=arr1[n2+i];
        }
        //print array
        cout<<"sum of the element is: "<<endl;
        for (int i=0;i<n1;i++){
        cout<<arr3[i]<<" ";
        }        
    }
    else {
        int arr3[n2];
        for (int i = 0; i < n1; i++)
        {
            arr3[i]=arr1[i]+arr2[i];
        }
        for(int i=0;i<n2-n1;i++){
            arr3[n1+i]=arr2[n1+i];
        }
        //print array
        cout<<"sum of the element is :"<<endl;
        for (int i=0;i<n2;i++){
        cout<<arr3[i]<<" ";
        } 
    }
    return 0;
}