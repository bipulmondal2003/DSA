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
void insert_at_first(Node*& head, int element){
    Node* newnode=new Node(element);
    newnode->next=head;
    head=newnode;
}
void display(Node* head){
    if(head==nullptr){
        cout<<"no element found"<<" ";
        return;
    }
    Node* temp=head;
    while(temp != nullptr){
        cout<<temp->data;
        temp=temp->next;
    }

}
int main(){
    Node* head=nullptr;
    cout<<"Entry the number of element: ";
    int n;
    cin>>n;
    cout<<"Enter the element: ";
    for(int i=0;i<n;i++){
        int element;
        cin>>element;
        insert_at_first(head, element);
    }
    display(head);
    return 0;
}