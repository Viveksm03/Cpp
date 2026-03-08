/* Copy Constructor Demonstration
Create a class Person with:

name (string)
age (integer)
Implement:

A parameterized constructor to initialize attributes.
A copy constructor that initializes a new object using an existing object.
A display() function to print details.
Create an object, then create a copy of it and display both objects.*/

#include<iostream>
#include<string>
using namespace std;

class Person{
    public:
        string name;
        int age;

        Person(string n,int a){ // parameterized constructor
            name=n;
            age=a;
        }

        Person(Person &p1){         //copy constructor
            name=p1.name;
            age=p1.age;
        }

        void display(){
            cout<<name<<"\t"<<age<<endl;
        }

};

int main(){
    Person p1("vivek",22);
    Person p2(p1);

    p1.display();
    p2.display();
}