/*You are given an array prices where prices[i] is the price of a given stock on the ith day.
You want to maximize your profit by choosing a single day to buy one stock and choosing a different day in the future to sell that stock.
Return the maximum profit you can achieve from this transaction. If you cannot achieve any profit, return 0.*/
#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"entry the size of arr: ";
    cin>>n;
    cout<<"entry the element: "<<endl;
    int prices[n];
    for(int i=0;i<n;i++){
    cin>>prices[i];}

    // logic
    int maxprofit=0;
    int minprice=prices[0];
    for (int i = 1; i < n; i++){
        if (prices[i]<minprice){
            minprice=prices[i];
        }
        else if(prices[i]-minprice>maxprofit){
            maxprofit=prices[i]-minprice;
        }
    }
    cout<<"profit is: "<<maxprofit;
    return 0;
}