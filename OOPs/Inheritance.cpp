#include<iostream>
using namespace std;

class Person{
    public :
        string name;
        int age;

        Person(){
            cout<<"person constructor called"<<endl;
        }
        ~Person(){
            cout<<"person destructor called"<<endl;
        }
};

class Student: public Person{
    public:
        int roll_no;

        Student(){
            cout<<"student constructor called"<<endl;
        }
        ~Student(){
            cout<<"student destructor called"<<endl;
        }
        void getinfo(){
            cout<<"Name :"<<name<<endl;
            cout<<"Age  :"<<age<<endl;
            cout<<"Roll no :"<<roll_no<<endl;
        }
};
int main(){
    Student S1;
    S1.name="Vivek";
    S1.age=21;
    S1.roll_no=503;

    S1.getinfo();
    return 0;
}