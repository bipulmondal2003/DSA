#include <iostream>
using namespace std;
#include <vector>
void print(vector<int> v){
    for(int x: v){
        cout<<x<<" ";
    }
    cout<<endl;
}
int main(){
    vector<int> v;
    //insert at last
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.push_back(40);
    v.push_back(50);
    print(v);
    v.pop_back();  //delete at last
    print(v);
    v.insert(v.begin(), 500); //insert at start
    print(v);
    v.erase(v.begin()); // delete from start
    print(v);

    v.insert(v.begin()+ 2, 500); //insert at position
    print(v);
    
    v.erase(v.begin()+1); //delete at posotion
    print(v);
    return 0;
}