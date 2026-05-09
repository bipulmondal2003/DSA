#include <iostream>
#define size 10
using namespace std;

class Stack{
    int top;
    int arr[size];
    public:
    Stack(){
        top=-1;
    }
    void push(int data){
        if(top== size-1){
            cout<<"stack overflow";
            return;
        }
        top++;
        arr[top]=data;
    }
    void pop(){
        if(top==-1){
            cout<<"stack underflow";
            return;
        }
        top--;
    }
    void display(){
        if(top==-1){
            cout<<"stack is empty";
            return;
        }
        for(int i=top;i>=0;i--){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};

int main(){
    Stack stack;
    cout<<"1.push"<<endl;
    cout<<"2.pop"<<endl;
    cout<<"3.display"<<endl;
    cout<<"4.exit"<<endl;
    while(true){
    int choice;
    cin>>choice;
    switch(choice){
        case 1:
        int element;
        cin>>element;
        stack.push(element);
        break;
        case 2:
        stack.pop();
        break;
        case 3:
        stack.display();
        break;
        case 4:
        return false;
        default :
        cout<<"enter a valid choice";
        break;
    }
    }
    return 0;
}