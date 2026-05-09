#include<iostream>
using namespace std;
//delete element at first position in linked list
struct Node{
    int data;
    Node* next;
    Node(int value){
        data=value;
        next=nullptr;
    }
};
void insert_at_last(Node*& head, int element){
    Node* newnode=new Node(element);
    if(head==nullptr){
        head=newnode;
        return;
    }
    //trevarse the list to last loop
    Node* temp=head;
    while(temp->next !=nullptr){
        temp=temp->next;
    }
    temp->next=newnode;
}

void print(Node* head){
    if(head==nullptr){
        cout<<"no element found";
        return;
    }
    Node* temp= head;
    while(temp !=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}
void delete_from_start(Node*& head){
    if(head==nullptr){
        cout<<"no element in link list";
        return;
    }
    Node* temp=head;
    head= temp->next;
    delete temp;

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
    print(head);
    delete_from_start(head);
    cout<<endl;
    print(head);
    return 0;
}