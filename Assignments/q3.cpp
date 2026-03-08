/*A school wants a program to calculate the grade of a student based on marks in five subjects. The grading scheme is as follows:
 90-100: A+
 80-89: A
 70-79: B
 60-69: C
 Below 60: Fail
Write a C++ program that takes five subject marks as input, calculates the average*/
#include<iostream>
#include<bits/stdc++.h>
using namespace std;

void grade(float avg)
{
    /*
    if(avg>=90 && avg<=100) cout<<"A+"<<endl;
    else if(avg>=80 && avg<=89) cout<<"A"<<endl;
    else if(avg>=70 && avg<=79) cout<<"B"<<endl;
    else if(avg>=60 && avg<=69) cout<<"C"<<endl;
    else if(avg<60) cout<<"Fail"<<endl;*/

    //insted using ternery operator
    string grade =(avg>90) ? "A+" :
                  (avg>80) ? "A" :
                  (avg>70) ? "B" :
                  (avg>60) ? "C" : "Fail";
    cout<<"Grade "<<grade;
return;
}
int main(){
    int subject[5],i;
    int sum=0;
    cout<<"Enter the five subject marks ";
    for(i=0;i<=4;i++){
        cin>>subject[i];
        cout<<"Subject "<<i+1<<"="<<subject[i]<<endl;
        sum=sum+subject[i];

        if(subject[i] < 0 || subject[i] > 100) {
            cout << "Invalid marks! Enter values between 0 and 100." << endl;
            return 1;
    }
}
    cout<<"Total "<<sum<<endl;
    cout<<"Average "<<sum/5<<endl;
    grade(sum/5);
return 0;
}