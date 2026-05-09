#include <iostream>
using namespace std;
#include <vector>
int main(){
    vector<int> v;
    for(int i=0;i<20;i++){
        v.push_back(i);
        cout<<v.size()<<" ";
        cout<<v.capacity()<<endl;
    }
    return 0;
}