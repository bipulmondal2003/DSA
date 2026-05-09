// delete element in link list at perticular position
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
    cout<<endl;
}
void deleteFromPosition(Node*& head,int  position){
    //if element is not present
    if (head==nullptr){
        cout<<"no element is present";
    }
//delete from start position
Node* temp=head;
if (position ==0){
    head =head->next;
    delete temp;
}
//if have to delete from position (1.2.3.4...)
for(int i=0;i<position-1 && temp!=nullptr;i++){
    temp=temp->next;
}
if(temp==nullptr){
    cout<<"position is out bound";
    return ;
}
Node* temp1=temp->next->next;
delete temp->next;
temp->next=temp1;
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
    int position;
    cin>>position;
    deleteFromPosition(head, position);
    cout<< endl;
    display(head);
    return 0;
}