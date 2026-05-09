#include<iostream>
using namespace std;
int main(){
    int k, n,w;
    cin>>k>>n>>w;
    int total_cost = k * (w * (w + 1)) / 2;
    int borrowed = total_cost - n;
    if(borrowed < 0) {
        borrowed = 0;
    }
    cout << borrowed << endl;
    return 0;
}