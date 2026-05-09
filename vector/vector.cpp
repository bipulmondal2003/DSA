#include <iostream>
using namespace std;
#include <vector>
void print(vector<int> v){
    // for(int i=0; i<v.size();i++){
    //     cout<<v[i]<<" ";
    // }
    // cout<<endl;
    for(int x:v){
        cout<<x<<" ";
    }
    cout<<endl;
}
int main(){
    vector<int> v1;  //empty vector
    vector<int> v2(5); //size of the vector is 5 and all the elements are initilized to 0
    vector<int> v3(10, 500); //size of the is 10 all element are initilized to 500
    vector<int> v4={1,2,3,4,5,6,7,8,90}; //directly initilized valuse
    print(v1); 
    print(v2); 
    print(v3); 
    print(v4); 
    return 0;
}