#include<iostream>
#include<fstream>
#include<iomanip>
using namespace std;

int main(){
    string name;
    int roll;

    ofstream doc("stduent_doc.txt");
    if(doc.is_open()){
        cout<<"Enter the name\n";
        getline(cin, name); //getline because to take whole line input from user or full name
        cout<<"Enter the roll number\n";
        cin>>roll;
        doc<<left<<setw(20)<<"Name"<<setw(15)<<"Roll number"<<endl;
        doc<<left<<setw(20)<<name<<setw(15)<<roll<<endl;
        doc.close();
        cout<<"Written successfully\n";
    }
    else{
        cout<<"error in opening file\n";
    }

}