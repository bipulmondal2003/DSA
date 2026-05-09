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
int lenght_of_cycle(Node* head){
    Node* slow= head;
    Node* fast=head;
    while(fast->next != nullptr && fast!= nullptr){
        slow=slow->next;
        fast=fast->next->next;
        if(slow==fast){
            int count=1;
            fast=fast->next;
            while(fast!=slow){
                count++;
                fast=fast->next;
            }
            return count;
        }
    }
    return 0;
}
int main(){
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    head->next->next->next->next = new Node(50);
    head->next->next->next->next->next = head->next;
    cout<<lenght_of_cycle(head);
    return 0;
}