//delete at last position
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
void insert_at_last(Node*& head, int element){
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
}
void deleteAtStart(Node*& head){
    if (head==nullptr){
        cout<<"linked list is empty";
        return;
    }
    Node* temp=head;
    while (temp->next!=head){  //travese the list
        temp=temp->next;
    }
    Node* temp1=head;
    head=head->next;
    temp->next=head;
    delete temp1;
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
        insert_at_last(head, element);
    }
    display(head);
    deleteAtStart(head);
    cout<<endl;
    display(head);
    return 0;
}