/*In the mystical village of Koliwad, the villagers believe in the power of Perfect Numbers.
A Perfect Number is a number that is equal to the sum of its proper divisors (excluding itself). 
The village chief has decided that only people who can find perfect numbers will be allowed to enter the Sacred Temple.
Definition: A Perfect Number is a positive integer that is equal to the sum of its proper divisors. 
For example, 6 is a perfect number because:1+2+3=6
Similarly, 28 is also a perfect number because:1+2+4+7+14=28
Task:Write a C++ program that takes an integer as input and checks whether it is a Perfect Number or not.*/
#include <iostream>
#include<cmath>
using namespace std;

void check(int num){
    int sum=0;
    int duplicate=num;
    for(int i=1;i<num;i++){
        if(num%i==0){
            sum+=i;
        }
    }
    string find = (sum==duplicate)? "Perfect Number":"Not perfect Number";
    cout<<find;
}
int main(){
    int num;
    cout<<"Enter the number ";
    cin>>num;
    check(num);
}