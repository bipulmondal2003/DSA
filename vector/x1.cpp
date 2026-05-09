#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> v;
    for(int i=0;i<20;i++){
        v.push_back(i);
        cout<<v.size()<<" "<<v.capacity()<<endl;
    }    
    return 0;
}
vector<int> v={10,20,30,40}