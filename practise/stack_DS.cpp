#include <iostream>
using namespace std;
int top= -1;
#define max 10
int arr[max];

void push(int element){
    if(top>=max-1){
        cout<<"stack is full";
        return;
    }
    top++;
    arr[top]=element;
}

void pop(){
    if(top==-1){
        cout<<"stack is empty";
        return;
    }
    top--;
}

void display(){
    if(top==-1){
        cout<<"stack is empty";
        return;
    }
    for(int i=top; i>=0; i--){
        cout<<arr[i]<<" ";
    }
}

int main()
{
    cout<<"1.push..."<<endl;
    cout<<"2.pop "<<endl;
    cout<<"3.display "<<endl;
    cout<<"4.exit "<<endl;

    while(true){
        int opt;
        cin>>opt;
        switch(opt){
            case 1:
            int element;
            cin>>element;
            push(element);
            break;
            case 2:
            pop();
            break;
            case 3:
            display();
            break;
            case 4:
            exit(0);
            default:
            cout<<"chose a valid operation";
        }
    }
    return 0;
}