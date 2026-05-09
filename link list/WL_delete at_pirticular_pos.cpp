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
void insert_at_last(Node*& head, int element){
    Node* newnode=new Node(element);
    if(head==nullptr){
        head=newnode;
        return;
    }
    Node* temp=head;
    while(temp->next!= nullptr){
        temp=temp->next;
    }
    temp->next=newnode;
    newnode->prev=temp;

}
void delete_at_pirticular_pos(Node*& head, int position){
    if(head==nullptr){
        cout<<"no element";
        return;
    }
    Node* temp= head;
    if(position==0){
        head=temp->next;
        if(head != nullptr){
        head->prev=nullptr;
        }
        delete temp;
        return;
    }
    for(int i=1;i<position && temp != nullptr ;i++){
        temp=temp->next;
    }
    if(temp==nullptr){
        cout<<"position out of bound";
        return;
    }
    if(temp->prev != nullptr){
        temp->prev->next=temp->next;
    }
    if(temp->next != nullptr){
        temp->next->prev=temp->prev;
    }
    delete temp;
}
void display(Node* head){
    if(head==nullptr){
        cout<<"no element";
        return;
    }
    Node* temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

int main(){
    Node*head =nullptr;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int element;
        cin>>element;
        insert_at_last(head, element);
    }
    display(head);
    int position;
    cin>>position;
    delete_at_pirticular_pos(head, position);
    display(head);
    return 0;
}