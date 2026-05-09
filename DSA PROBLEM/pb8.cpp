// short the float array in bubble short
#include <iostream>
#include<iomanip>
using namespace std;
int main(){
    int n;
    cout<<"enter the size of array:";
    cin>>n;
    float arr[n];
    cout<<"enter the element: "<<endl;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    // logic bubble short 
    for (int i = 0; i < n; i++)
    {
        int flag=0;
        for (int j = 0; j < n-i-1; j++)
        {
            if (arr[j]>arr[j+1])
            {
                swap(arr[j], arr[j+1]);
                flag=1;
                //swap
                // int tempt=arr[j];
                // arr[j]=arr[j+1];
                // arr[j+1]=tempt;
            }            
        }
        if(flag==0){
            break;
        }
        else{
            cout<<"After itegration "<<i+1<<" :";
            for(int i=0;i<n;i++){
                cout<<fixed<<setprecision(8)<<arr[i];
            }
        }
        cout<<endl;     
    }
    cout<<"Shorted array : ";
    for(int i=0;i<n;i++){
        cout<<fixed<<setprecision(8)<<arr[i]<<" ";
    }
    return 0;
}