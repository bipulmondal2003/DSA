#include <iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node(int x){
        data=x;
        next=nullptr;
    }
};
class List{
    public:
    Node* head;
    List(){
        head=nullptr;
    }
    List(int *ptr, int len){
        head=new Node(ptr[0]);
        Node *q=head;
        for(int i=1;i<len;i++){
            Node *temp=new Node(ptr[i]);
            q->next=temp;
            q=temp;
        }
    }
    // void make_loop(){
    //     Node* temp=head;
    //     for(int i=0;i<3;i++){
    //         temp=temp->next;
            
    //     }
    // }
    void print(){
        if(head==nullptr){
            cout<<"empty";
            return;
        }
        Node* temp=head;
        while(temp != nullptr){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
};
int main(){
    int arr[]={1,2,3,4,5,6,7,8,9};
    List l1(arr, sizeof(arr)/sizeof(int)), l2;
    l1.print();
    l2.print();
    return 0;
}