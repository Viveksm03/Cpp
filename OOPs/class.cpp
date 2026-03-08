#include<iostream>
#include<string>
using namespace std;

class Teacher{
    //Need access modifiers to give access to the attributes
private:
    double salary;
public: //prive : only for inside class
        //public for outside and inside too
        //protected for class and its derived classes

    //properties or attribute
    string name;
    string department;
    string subject;

    //methods
    void changeDept(string newDept){
        department=newDept;
    }
    //setter used to set value to private attribute
    void setSalary(double s){
        salary =s;
    }
    //getter
    double getSalary(){
        return salary;
    }
};

int main(){
    Teacher t1;  //object of class teacher 

    t1.name="shradha";
    t1.department="CS";
    t1.subject="C++";
    t1.setSalary(60000);

    cout<<t1.name<<endl;
    cout<<t1.getSalary()<<endl;
    t1.changeDept("ECE");
    cout<<t1.department;
    return 0;
}