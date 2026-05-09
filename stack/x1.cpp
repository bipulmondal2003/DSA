#include <iostream>
using namespace std;
#define max 10
int top= -1;
int stack[max];
void push(int element){
    if(top== max-1){
        cout<<"stack overflow";
        return;
    }
    top++;
    stack[top]=element;
}
void pop(){
    if(top==-1){
        cout<<"stack underflow";
        return;
    }
    top--;
}
void display(){
    for(int i=top;i>=0;i--){
        cout<<stack[i]<<" ";
    }
}