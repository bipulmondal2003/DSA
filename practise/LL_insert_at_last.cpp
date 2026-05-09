#include <iostream>
using namespace std;
struct Node{
    int data;
    Node* next;
    Node(int value){
        data=value;
        next=nullptr;
    }
};
void insert_at_last(Node*& head, int number){
    Node* newnode=new Node(number);
    if(head==nullptr){
        head=newnode;
        return;
    }
    Node* temp=head;
    while(temp->next!=nullptr){
        temp=temp->next;
    }
    temp->next=newnode;
}
void print(Node* head){
    if(head==nullptr){
        cout<<"no element found";
        return;
    }
    Node* temp=head;
    while(temp !=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}
int main(){
    Node* head=nullptr;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int number;
        cin>>number;
        insert_at_last(head, number);
    }
    print(head);
    return 0;
}