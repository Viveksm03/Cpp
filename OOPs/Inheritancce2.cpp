#include<iostream>
using namespace std;

class Person{
    public :
        string name;
        int age;

        Person(string name,int age){
            this->name=name;
            this->age=age;
            cout<<"person constructor called"<<endl;
        }
};

class Student: public Person{
    public:
        int roll_no;

        Student(string name,int age,int roll_no): Person(name,age){    //for parameterised constructor of parental class
            this->roll_no=roll_no;
            cout<<"student constructor called"<<endl;
        }
        void getinfo(){
            cout<<"Name :"<<name<<endl;
            cout<<"Age  :"<<age<<endl;
            cout<<"Roll no :"<<roll_no<<endl;
        }
};
int main(){
    Student S1("Vivek",21,503);
    S1.getinfo();
    return 0;
}