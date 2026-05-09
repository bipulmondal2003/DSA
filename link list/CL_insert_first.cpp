//insrert at first position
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
void inseart_at_start_circular(Node *& head, int element){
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
int main(){
    Node* head=nullptr;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int element;
        cin>>element;
        inseart_at_start_circular(head, element);
    }
    display(head);
    return 0;
}