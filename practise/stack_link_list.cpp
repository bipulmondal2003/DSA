#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* next;
    Node(int element){
        data= element;
        next= nullptr;
    }
};
void push(Node*& top, int element){
    Node* newnode= new Node(element);
    newnode->next= top;
    top=newnode;
}
void pop(Node*& top){
    if(top== nullptr){
        cout<<"stack is empty"<<endl;
        return ;
    }
    Node* temp=top;
    top=top->next;
    delete temp;
}
void display(Node*& top){
    if(top== nullptr){
        cout<<"stack is empty";
        return ;
    }
    Node* temp= top;
    while(top !=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    // cout<<endl;
}
int main(){
    Node* top=nullptr;

    cout<<"1. push"<<endl;
    cout<<"2. pop"<<endl;
    cout<<"3. display"<<endl;
    cout<<"4. exit"<<endl;

    while(true){
        int choice;
        cin>>choice;
        switch(choice){
            case 1:
            int element;
            cin>>element;
            push(top, element);
            break;
            case 2:
            pop(top);
            break;
            case 3:
            display(top);
            break;
            case 4:
            exit(0);
            break;
            default:
            cout<<"enter a valid choice";
        }
    }
    return 0;
}