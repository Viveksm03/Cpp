/*In the kingdom of Mathland, young apprentices must prove their mathematical skills before becoming official Math Wizards.
To pass the Wizard's Challenge, an apprentice must generate a multiplication table for a given number up to a certain limit.
The Grand Wizard will test their abilities by providing a number, and the apprentice must display its multiplication table correctly.
Task:Write a C++ program that:Asks the user for a number.Asks for the limit (how far the table should go).
Displays the multiplication table for that number.*/
#include<iostream>
using namespace std; 

int main(){
    int number,limit;
    cout<<"Enter the number "<<endl;
    cin>>number;
    cout<<"Enter the limit "<<endl;
    cin>>limit;

    for(int i=1;i<=limit;i++){
        int product=number*i;
        cout<<number<<"*"<<i<<"="<<product<<endl;
    }
    return 0;
}