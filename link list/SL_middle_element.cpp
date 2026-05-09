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
void insert_last(Node*& head, int num){
    Node* newnode= new Node(num);
    if(head==nullptr){
        head=newnode;
        return;
    }
    Node* temp=head;
    while(temp->next != nullptr){
        temp=temp->next;
    }
    temp->next=newnode;
}
void print (Node* head){
    if(head==nullptr){
        cout<<"no element found";
        return;
    }
    Node* temp=head;
    while(temp !=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
Node* middle(Node* &head){
    Node* slow=head;
    Node* fast=head;
    while(fast!=nullptr && fast->next!=nullptr)
    {
        slow=slow->next;
        fast=fast->next->next;
    }
    return slow;
}
int main(){
    Node* head=nullptr;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int num;
        cin>>num;
        insert_last(head, num);
    }
    print(head);
    Node* mid= middle(head);
    if (mid != nullptr){
        cout << "Middle element: " << mid->data << endl;
    }
    return 0;
}