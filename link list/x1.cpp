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
void display(Node* head){
    if(head==nullptr){
        cout<<"link list is empty";
        return;
    }
    Node* temp=head;
    do{
        cout<<temp->data<<" ";
        temp=temp->next;
    }while(temp !=head);
    cout<<endl;
}
void delete_at_start(Node*& head){
    if(head==nullptr){
        cout<<"link list is empty";
        return;
    }
    Node* temp=head;
    while(temp->next != head){
        temp=temp->next;
    }
    Node* temp1=head;
    head=head->next;
    temp->next=head;
    delete temp1;
}
void delete_at_position(Node*& head, int pos){
    if(head == nullptr){
        cout << "link list is empty" << endl;
        return;
    }
    if(pos == 0){
        delete_at_start(head);
        return;
    }
    Node* temp = head;
    int count = 0;
    while(count < pos - 1 && temp->next != head){
        temp = temp->next;
        count++;
    }
    if(temp->next == head || temp == nullptr){
        cout << "position out of bound" << endl;
        return;
    }
    Node* toDelete = temp->next;
    temp->next = toDelete->next;
    delete toDelete;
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
    int pos;
    cin>>pos;
    delete_at_position(head, pos);
    display(head);
    return 0;
}