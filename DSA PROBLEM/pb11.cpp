#include<iostream>
#include <cctype>
using namespace std;
bool checkpalindrome(string str){
    int left=0;
    int right=str.size()-1;
    while(left<right){
        while(left<right && !isalnum(str[left])){
            left++;
        }
        while(left<right && !isalnum(str[left])){
            right--;
        }
        if(tolower(str[left])!=tolower(str[right])){
            return false;
        }
        left++;
        right--;
    }
    return true;
}
int main(){
    string str;
    getline(cin, str);
    if(checkpalindrome(str)){
        cout<<"palindrome";
    }else{
        cout<<"not palindrome";
    }

    return 0;
}