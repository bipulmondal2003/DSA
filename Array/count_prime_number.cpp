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
    int count =0;
    int a,b;
    cin>>a>>b;
    for(int i=a; i<=b;i++){
        if(checkprime(i)){
            count++;
        }
    }
    cout<< count;
    return 0;
}