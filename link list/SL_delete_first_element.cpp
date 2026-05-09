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
void insert_at_last(Node*& head, int data){
    Node* newNode=new Node(data);
    if(head==nullptr){
      head=newNode;
      return;
    }
    Node* temp=head;
    while(temp->next!=nullptr){
        temp=temp->next;
    }
    temp->next =newNode;
}

void display(Node* head){
    if(head==nullptr){
        cout<<"nothing to display";
        return;
    }
    Node* tempt=head;
    while(tempt!=nullptr){
        cout<<tempt->data<<" ";
        tempt=tempt->next;
    }
}
void deleteFromStart(Node*& head){
    if(head==nullptr){
        cout<<"no element in the linked list";
        return;
    }
    Node* tempt=head;
    head=head->next;
    delete tempt;
}
int main(){
    Node* head=nullptr;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int element;
        cin>>element;
        insert_at_last(head,element);
    }
    display(head);//display original list
    deleteFromStart(head);
    cout<< endl;
    display(head);
    return 0;
}