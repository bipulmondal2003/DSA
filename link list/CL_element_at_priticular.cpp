//insrert element at pirticular position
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
void insert_at_start_circular(Node *& head, int element){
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
void insert_at_pirticular_position(Node*& head, int element1, int position){
    Node* newnode=new Node(element1);
    if(position==0){
        insert_at_start_circular(head, element1);
        return;
    }
    Node* temp=head;

    for(int i=0;i<position-1 && temp->next!=head;i++){
        temp=temp->next;
    }
    if(temp->next == head){
        cout<<"no such position";
        delete newnode;
        return;
    }
    newnode->next=temp->next;
    temp->next=newnode;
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
int main(){
    Node* head=nullptr;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int element;
        cin>>element;
        insert_at_start_circular(head, element);
    }
    display(head);
    int position;
    cout<<"Enter position: ";
    cin>>position;
    int element1;
    cout<<"Enter element:";
    cin>>element1;
    insert_at_pirticular_position(head,element1,position);
    cout<<endl;
    display(head);
    return 0;
}