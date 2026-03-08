#include<iostream>
#include<stdexcept>
using namespace std;

int main(){
    int a=10,b=0;
    int c;
    try{
        if(b<=0){
            throw runtime_error("Invalid b value");
        }
        c=a/b;
        cout<<"Result :"<<c<<endl;
    }
    catch (exception& e){
        cout<<e.what();
    }

    return 0;
}