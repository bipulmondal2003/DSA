#include <iostream>
using namespace std;
int front=-1;
int rear=-1;
#define size 10
int arr[size];
void enqueue(int element){
    if(front==size-1){
        cout<<"Queue is full";
        return;
    }
    if(front == -1 || front>rear){
        front++;
        rear++;
        arr[front]=element;
        return;
    }
    rear++;
    arr[rear]=element;
}
void dequeue(){
    if(front==-1 || front>rear){
        cout<<"queue is empty";
        return; 
    }
    front++;
    if(front>rear){
        front=-1;
        rear=-1;
    }
}
void display(){
    if(front==-1 || front>rear){
        cout<<"queue is empty";
        return; 
    }
    for(int i=front;i<=rear;i++){
        cout<<arr[i]<<" ";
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