/*A theater offers a 10% discount on movie tickets for customers above 60 years old.
Write a C++ program that takes the age and ticket price as input.*/

#include<iostream>
#include<bits/stdc++.h>
using namespace std;

void theater(int age,float price){
    float discounted_price,discount;
    if(age>=60)
    {
        discount=0.1*price;
        discounted_price=price-discount;
        cout<<"Price : "<<price<<endl;
        cout<<"Discount of 10% : "<<discount<<endl;
        cout<<"Total price : "<<discounted_price<<endl;
    }
    else{
        cout<<"Total price : "<<price<<endl;
    }
    return;
}
int main(){
    int age;
    float price;
    cout<<"Enter the age"<<endl;
    cin>>age;
    cout<<"Enter the ticket price"<<endl;
    cin>>price;
    theater(age,price);
return 0;
}