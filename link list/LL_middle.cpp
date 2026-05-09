#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* next;
    Node(int value){
        data=value;
        next= nullptr;
    }
};
void middle(Node* head){
    Node* slow= head;
    Node* fast=head;
    while(fast->next != nullptr && fast!= nullptr){
        slow=slow->next;
        fast=fast->next->next;
    }
    cout<<slow->data;
}
int main(){
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    head->next->next->next->next = new Node(50);
    middle(head);
    return 0;
}