#include <iostream>
using namespace std;
#define max_size 10
void insert(int hash[], int element){
    int index= element%max_size;
    int start_index= index;
    while(hash[index]!=-1){
        index=(index+1)%max_size;
        if(index==start_index){
            cout<<"hash is full";
            return;
        }
    }
    hash[index]=element;
}
void display(int hash[]){
    for(int i=0;i<max_size;i++){
        if(hash[i]==-1){
            cout<<i<<"--> null"<<endl;
        }
        else{
        cout<<i<<"--> "<<hash[i]<<endl;
        }
    }
}

int main(){
    int hash[max_size];
    for(int i=0;i<max_size;i++){
        hash[i]=-1;
    }
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int element;
        cin>>element;
        insert(hash, element);
    }
    display(hash);
    return 0;
}