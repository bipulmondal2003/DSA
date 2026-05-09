#include <iostream>
using namespace std;
bool password(int pass){
    int check;
    cout<<"Enter your password: ";
    cin>>check;
    if(pass==check){
        cout<<"correct passord";
        return true;
    }
    else{
        cout<<"wrong password !!"<<endl;
        return false;
    }
}
int main(){
    int pass;
    cout<<"Set your Password: ";
    cin>>pass;
    cout<<"your password is set"<<endl;
    while(true){
        if (password(pass)) {
            cout << "Access granted. welcome"<<endl;
            break;
        }
    }
    return 0;
}