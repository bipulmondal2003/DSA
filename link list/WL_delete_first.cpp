#include <iostream>
using namespace std;
struct node {
    int data;
    node* prev;
    node* next;
};
void insert_last(node*& head, int element){
    node* newnode=new node;
    newnode->data=element;
    newnode->next=nullptr;
    newnode->prev=nullptr;
    if(head==nullptr){
        head=newnode;
        return;
    }
    node* temp=head;
    while(temp->next != nullptr){
        temp=temp->next;
    }
    temp->next=newnode;
    newnode->prev=temp;
}
void delete_first(node*& head){
    if(head==nullptr){
        cout<<"no element found"<<endl;
        return;
    }
    node* temp=head;
    head=head->next;
    head->prev=nullptr;
    delete temp;
}
void display(node* head){
    if(head==nullptr){
        cout<<"no element found";
        return;
    }
    node* temp=head;
    while(temp !=nullptr){
        cout<<temp->data<<" ";
        temp= temp->next;
    }
    cout<<endl;
}
int main(){
    node* head=nullptr;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int e;
        cin>>e;
        insert_last(head, e);
    }
    display(head);
    delete_first(head);
    display(head);
    return 0;
}