#include <iostream>
using namespace std;
#define max_size 10

void insert(int hash[], int element){
    int index= element%max_size;
    int startIndex=index;
    while(hash[index]!=-1){
        index= (index+1)%max_size;
        if(index==startIndex){
            cout<<"hash table is full!!";
            return;
        }
    }
    hash[index]= element;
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
void search(int hash[], int key){
    int index=key%max_size;
    int startIndex=index;
    while(hash[index]!=-1){
    if(hash[index]==key){
        cout<<"element found at index "<<index;
        return;
    }
    index=(index+1)%max_size;
    if(index==startIndex){
        cout<<"element not found";
        return;
        }
    }
    cout<<"error";
    return;
}
int main(){
    int hashTable[max_size];
    for(int i=0;i<max_size;i++){
        hashTable[i]=-1;
    }
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int element;
        cin>>element;
        insert(hashTable, element);
    }
    display(hashTable);
    int key;
    cin>>key;
    search(hashTable, key);
    return 0;
}