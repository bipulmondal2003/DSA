//an integer arr is given we have to calculate the occurance of a particular number
#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"entry the size of arr: ";
    cin>>n;
    cout<<"entry the element: "<<endl;
    int arr[n];
    for(int i=0;i<n;i++){
    cin>>arr[i];}
    int find;
    cout<<"enter the find number: ";
    cin>>find;
    int occurance=0;
    for (int i = 0; i < n; i++)
    {
        if (find==arr[i])
        {
            occurance++;
        }
    }
    if (occurance==0)
    {
        cout<<"number is not present in arr:";
    }
    else{
        cout<<occurance;
    }
    return 0;
}