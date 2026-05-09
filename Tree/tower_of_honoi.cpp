# include <iostream>
using namespace std;
void TOH(int n, char source, char destination, char auxiliary){
    if(n==1){
        cout<<"move disk from "<<source<<" to "<<destination<<endl;
        return;
    }
    TOH(n-1, source, auxiliary, destination);
    cout<<"move disk from "<<source<<" to "<<destination<<endl;
    TOH(n-1, auxiliary, destination, source);
}
int main(){
    int n;
    cin>>n;
    TOH(n, 'A', 'C', 'B');
    cout<<"count: "<<((1<<n)-1);
    return 0;
}