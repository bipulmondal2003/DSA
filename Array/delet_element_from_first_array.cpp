// delete the element from the first position
#include <iostream>
using namespace std;
int main(){
    int arr[100]={1,5,3,77,66,23,99,100,200};
    int n=9;
    //logic
    for(int i=0;i<n;i++){
        arr[i]=arr[i+1];
    }
    n--;
    //print
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}