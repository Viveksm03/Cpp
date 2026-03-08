//A bank ATM allows withdrawals only in multiples of 100.
//Write a C++ program that asks the user to enter the withdrawal amount.
//If it’s not a multiple of 100, display an error message.

#include<iostream>
#include<bits/stdc++.h>
using namespace std;

void withdrawal(int num){
    if(num%100!=0){
        cout<<"Enter amount multiple of 100"<<endl;
    }
    else{
        cout<<"Withdrawal done"<<endl;
    }
}

int main(){
    int amount;
    cout<<"Enter the amount"<<endl;
    cin>>amount;
    withdrawal(amount);
}
