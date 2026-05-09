# include <iostream>
using namespace std;
bool checkprime(int n){
    if(n<=1){
        return false;
    }
    for (int i = 2; i < n; i++)
    {
        if(n%i ==0){
            return false;
        }
    }
    return true;
}
int main(){
    int a,b;
    cout<<"start number: ";
    cin>>a;
    cout<<"ending numer: ";
    cin>>b;
    cout<<"prime numbrs are: ";
    for(int i=a; i<=b;i++){
        if(checkprime(i)){
            cout<<i<<" ";
        }
    }
    return 0;
}