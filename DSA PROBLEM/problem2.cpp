// to check whether entire string is palindrom or not

#include <iostream>
using namespace std;

int main(){
    string str;
    cin>>str;
    // to claculate the size of the string
    int n =str.length();
    for (int i = 0; i < n/2; i++)
    {
        if (str[i] != str[n-1-i])
        {
            cout<<"not palindrom";
            return 0;
        }
    }
    cout<<"palindrom";
    return 0;
}