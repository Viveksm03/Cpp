/*Write a C++ program that takes an integer as input and determines whether it is even or odd using the ternary operator.
Example:
Input: 7
Output: Odd*/

#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int num;
    cout<<"Enter the number ";
    cin>>num;
    string find = (num%2==0) ? "Even":"Odd";
    cout<<find;
}