#include <iostream>
using namespace std;
#define max 10
void insert(int hash[], int ele){
    int index= ele%max;
    int start=index;
    while(hash[index]!= -1){
        index=(index+1)%max;
        if(index==start){
            cout<<"hash table is full";
            return;
        }
    }
    hash[index]=ele;
}
void display(int hash[]){
    for(int i=0;i<max;i++){
        if(hash[i]==-1){
            cout<<i<<" --> null"<<endl;
        }
        else{
            cout<<i<<" --> "<<hash[i]<<endl;
        }
    }
}
void search(int hash[], int key){
    int index=key%max;
    int start=index;
    while(hash[index]!= -1){
        if(hash[index]==key){
            cout<<"element found in index of "<<index;
            return;
        }
        index=(index+1)%max;
        if(start==index){
            cout<<"element not found";
            return;
        }
    }
    cout<<"element not found";
    return;
}
int main(){
    int hash[max];
    for(int i=0;i<max;i++){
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
    int key;
    cin>>key;
    search(hash, key);
    return 0;
}