/*Write a C++ program that takes a number as input and determines if it's positive, negative, or zero.*/

#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int num;
    cout<<"Enter the number ";
    cin>>num;
    string find = (num==0) ? "Zero":
                  (num<0) ? "Negative":
                  (num>0) ? "Positive":"Enter only number";
    cout<<find;
}