// doubly linked list iinsert at position
#include <iostream>
using namespace std;
struct Node{
    int data;
    Node* next;
    Node* prev;
    Node(int value){
        data=value;
        next=nullptr;
        prev=nullptr;
    }
};
void insert_at_start(Node*& head, int element){
    Node* newnode= new Node(element);
    if(head==nullptr){
        head=newnode;
        head->next=newnode;
        return;
    }
    Node* temp=head;
    while(temp->next!=head){
        temp=temp->next;
    }
    temp->next=newnode;
    newnode->next=head;
    head=newnode;
}
void display(Node* head){
    if (head==nullptr){
        cout<<"no element found";
        return;
    }
    Node* temp=head;
    do{
        cout<<temp->data<<" ";
        temp=temp->next;
    }while(temp !=head);
}
void insert_at_position(Node*& head, int position, int element1){
    Node* newnode=new Node(element1);
    if(position==0){
        newnode->next=head;
        head->prev=newnode;
        return;
    }
    Node* temp=head;
    for(int i=0; i<position-1 && temp !=nullptr ; i++){
        temp=temp->next;
    }
    if(temp==nullptr){
        cout<<"out of bound";
        return;
    }
    newnode->prev=temp;
    newnode->next=temp->next;
    temp->next->prev=newnode;
    temp->next=newnode;
}
int main(){
    Node* head=nullptr;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int element;
        cin>>element;
        insert_at_start(head, element);
    }
    display(head);
    int position;
    cin>>position;
    int element1;
    cin>>element1;
    insert_at_position(head, position, element1);
    display(head);
    return 0;
}