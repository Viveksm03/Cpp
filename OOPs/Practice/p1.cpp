/*1. Student Management System
Create a class Student with the following attributes:

name (string)
roll_number (integer)
marks (float)
Implement:

A parameterized constructor to initialize all attributes.
A display() function to show student details.
Create at least two student objects and display their details.*/

#include<iostream>
#include<string>
#include<iomanip>
using namespace std;

class student{
    public:
        string name;
        int roll;
        float marks;

        student(string name,int roll,float marks){
            this->name=name;
            this->roll=roll;
            this->marks=marks;
        }

        void display(){
            cout<<name<<setw(10)<<roll<<setw(10)<<marks<<setw(10)<<endl;
        }
};

int main(){
    student S1("vivek",503,7.56);
    student S2("Vishwa",507,8.3);
    S1.display();
    S2.display();
    return 0;
}