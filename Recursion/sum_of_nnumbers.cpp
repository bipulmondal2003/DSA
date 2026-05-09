#include <iostream>
using namespace std;
int sum(int n){
    if(n==1 || n==2){
        return 1;
    }
    return sum(n-1)+(n-2);
}
int main(){
    int n;
    cin>>n;
    int a=sum(n);
    cout<<"sum of numbers: "<<a;
}