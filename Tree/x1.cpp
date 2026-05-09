#include <iostream>
using namespace std;
void tho(int n, char s, char a, char d){
    if(n==1){
        cout<<"move disk from "<<s<<" to "<<d<<endl;
        return;
    }
    tho(n-1, s, a, d);
    cout<<"move disk from "<<s<<" to "<<d<<endl;
    tho(n-1, a, d, s);
}
int main(){
    int n;
    cin>>n;
    tho(n, 'A', 'C', 'B');
    cout<<"count: "<<((1<<n)-1);
    return 0;
}