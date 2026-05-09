// insert element at first position in a link list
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
void insertAtStart(Node*& head,int element){
    Node* newNode=new Node(element);
    newNode->next=head;
    head=newNode;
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
}
int main(){
    Node* head=nullptr;
    int n;
    cin>>n;
    for (int i = 0; i < n; i++)
    {
        int element;
        cin>>element;
        insertAtStart(head, element);
    }
    display(head);
    return 0;
}