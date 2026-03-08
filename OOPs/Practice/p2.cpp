/*2. Bank Account System
Create a class BankAccount with the following:

accountNumber (integer)
accountHolderName (string)
balance (double)
Implement:

A parameterized constructor to initialize attributes.
A deposit(double amount) function to add money to the balance.
A withdraw(double amount) function that checks if withdrawal is possible (balance should not go negative).
A display() function to print account details.*/
#include<iostream>
#include<string>
using namespace std;

class Acccount{
    public:
        int accNumber;
        string accHolder;
        double balance;

        Acccount(int number,string name, double bal){
            accNumber=number;
            accHolder=name;
            balance=bal;
        }

        void deposit(double amount){
            balance=balance+amount;
        }

        void withdraw(double amount){
            if(balance==0 || balance<amount){
                cout<<"Insufficient balance"<<endl;
            }
            else{
                cout<<"Withdrawal succeeded"<<endl;
                balance=balance-amount;
            }
        }

        void display(){
            cout<<accHolder<<"\t"<<accNumber<<"\t"<<balance<<endl;
        }
};

int main(){
    Acccount a1(4470,"Vivek Maragal",500);

    double amount,depo;
    a1.display();

    cout<<"Enter amount to be deposit"<<endl;
    cin>>depo;
    a1.deposit(depo);
    a1.display();

    cout<<"Enter amount to be withdrawn"<<endl;
    cin>>amount;
    a1.withdraw(amount);
    cout<<"balance : "<<a1.balance;
}