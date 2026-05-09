// insert element at last position in link list
#include<iostream>
using namespace std;

struct Node{
    int data;
    Node* next;
    Node(int value){
        data=value;
        next=nullptr;
    }
};
void insertAtLast(Node*& head, int element){
    Node* newNode=new Node(element);
    if(head==nullptr){
        head=newNode;
        return;
    }
    //travase the list to last loop
    Node* temp=head;
    while(temp->next != nullptr){
        temp=temp->next;
    }
    temp->next=newNode;
}
void display(Node* head){
    if(head==nullptr){
        cout<<"No element found";
        return;
    }
    Node* temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
Node* middle(Node* head){
    Node* slow=head;
    Node* fast=head;

    while(fast !=nullptr && fast->next != nullptr){
        slow=slow->next;
        fast=fast->next->next;
    }
    return slow;
}

int main(){
    Node* head=nullptr;
    int n;
    cin>>n;
    for (int i = 0; i < n; i++)
    {
        int element;
        cin>>element;
        insertAtLast(head, element);
    }
    display(head);
    Node* mid=middle(head);
    if(mid  !=nullptr){
        cout<<"mid point is: "<<mid->data;
    }
    else{
        cout<<"no linklist found";
    }
    return 0;
}