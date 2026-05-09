#include <iostream>
using namespace std;
int front =-1;
int rear= -1;
#define max_size 10
int arr[max_size];

void enqueue(int element){
    if((front ==0 && rear==max_size-1) || ((rear+1)% max_size==front)){
        cout<<"queue is full";
        return;
    }
    if(rear==-1 && front==-1){
        front=0;
        rear=0;
        arr[rear]=element;
        return;
    }
    rear=(rear+1)%max_size;
    arr[rear]=element;
}
void dequeue(){
    if(front== -1){
        cout<<"No element in the queue";
        return;
    }
    if(rear==front){
        front= -1;
        rear= -1;
        return;
    }
    front = (front+1)% max_size;
}
void display (){
    if(front == -1){
        cout<<"No element found";
        return;
    }
    if(rear>front){
        for(int i=front;i<=rear;i++){
            cout<<arr[i]<<" ";
        }
    }
    else{
        for(int i=front;i<max_size;i++){
            cout<<arr[i]<<" ";
        }
        for(int i=0;i<=rear;i++){
            cout<<arr[i]<<" ";
        }
    }
}
int main(){
    cout<<"1.enqueue "<<endl;
    cout<<"2. dequeue"<<endl;
    cout<<"3. display"<<endl;
    cout<<"4. exit"<<endl;

    while(true){
        int choice;
        cin>>choice;
        switch(choice){
            case 1:
            int element;
            cin>>element;
            enqueue(element);
            break;
            case 2:
            dequeue();
            break;
            case 3:
            display();
            break;
            case 4:
            exit(0);
            default:
            cout<<"enter valid choice";
        }
    }
    return 0;
}