/*A person is eligible to vote if they are 18 years or older.
Write a C++ program that takes the age as input and prints
"Eligible" or "Not Eligible" using the ternary operator.*/

#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int age;
    cout<<"Enter the age ";
    cin>>age;
    string check = (age>=18) ? "Eligible":"Not Eligible";
    cout<<check;
}