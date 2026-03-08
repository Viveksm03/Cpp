//first address is head next is link to next address
//end of list contains link as nullptr in cpp
#include<string>
#include<iostream>
using namespace std;
struct student{
    int roll;
    string name;
    int age;
    student *next;

    student(string name, int age, int roll,student *next=nullptr){
        this->name=name;
        this->age=age;
        this->roll=roll;
        this->next=next;
    }
};
student * create_node(){
    int age,roll;
    string name;
    cin>>name>>age>>roll;

    student *t=new student(name,age,roll,nullptr);
    return t;
}
void display(student *head){
    student *temp=head;
    while(temp!=nullptr){
        cout<<temp->name<<" "<<temp->age<<" "<<temp->roll<<endl;
        temp=temp->next;
    }
}
void insert_back(student * &head,student *t){
    if(head==nullptr){
        head=t;
    }
    else{
        student *temp=head;
        while(temp->next!=nullptr){
            temp=temp->next;
        }
        temp->next=t;
    }
}
int main(){
    student * head=nullptr;
    int n;
    cout<<"Enter the number of students: ";
    cin>>n;
    cout<<"Enter the Name Age and Roll number of Student :\n";
    for(int i=0;i<n;i++){
        student *t=create_node();
        insert_back(head,t);
    }

    display(head);
}

