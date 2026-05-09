#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
    Node(int value){
        data=value;
        next=nullptr;
    }
};
void insert_at_first(Node*& head, int element){
    Node* newnode=new Node(element);
    if(head==nullptr){
        head=newnode;
        newnode->next=newnode;
        return;
    }
    Node* temp=head;
    while(temp->next != head){
        temp=temp->next;
    }
    temp->next=newnode;
    newnode->next=head;
    head=newnode;
}
void find_element(Node* head, int search){
    Node* temp=head;
    do{
        if(temp->data==search){
            cout<<"Element found.";
            return ;
        }
        temp=temp->next;
    }while(temp != head);
    cout<<"Element not found";
}
void display(Node* head){
    if(head==nullptr){
        cout<<"no element found";
        return;
    }
    Node* temp=head;
    do{
        cout<<temp->data<<" ";
        temp=temp->next;
    }while(temp != head);
    cout<<endl;
}
int main(){
    Node* head=nullptr;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int element;
        cin>>element;
        insert_at_first(head, element);
    }
    display(head);
    int search;
    cin>>search;
    find_element(head, search);
    return 0;
}