# include <iostream>
using namespace std;

int main(){
    int x;
    cout<<"entry a number: ";
    cin>>x;
    int flag=0;
    for(int i=0;i<x;i++){
        if(x%i==0){
            flag=1;
            break;
        }
    }
    if (flag==1){
        cout<<"prime number";
    }
    else{
        cout<<"not prime";
    }
    return 0;
}