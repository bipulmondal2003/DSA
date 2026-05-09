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
bool cycle(Node* head){
    Node* slow= head;
    Node* fast=head;
    while(fast->next != nullptr && fast!= nullptr){
        slow=slow->next;
        fast=fast->next->next;
        if(slow==fast){
            return true;
        }
    }
    return false;
}
int main(){
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    head->next->next->next->next = new Node(50);
    head->next->next->next->next = head->next;
    if(cycle(head)){
        cout<<"cycle found";
    }
    else{
        cout<<"cycle not found";
    }
    return 0;
}