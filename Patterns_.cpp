#include<iostream>
#include<bits/stdc++.h>
using namespace std;

void right_triangle(int n){
    /*
    *
    * *
    *  *  *
    *  *  *  *
    */
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<"*"<<" ";
        }
        cout<<endl;
    }
}
void inverted_right(int n){
    /*
    *  *  *  *
    *  *  *
    *  * 
    *
    */
    for(int i=1;i<=n;i++){
        for(int j=n-i;j>=0;j--){
            cout<<"*"<<" ";
        }
        cout<<endl;
    }
}
void pyramid(int n){

    for(int i=1;i<=n;i++){
        for(int j=1;j<=(n-i);j++){
            cout<<" ";
        }
        for(int k=1;k<=i;k++){
            cout<<"* ";
        }
        cout<<endl;
    }
}
void inverted_pyramid(int n){

    for(int i=n;i>=1;i--){
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        for(int k=0;k<=(i-1);k++){
            cout<<"* ";
        }
        
        cout<<endl;
    }
}
void diamond(int n){
    for(int i=1;i<=(n);i++){
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        for(int k=1;k<=i;k++){
            cout<<"* ";
        }
        cout<<endl;
    }
    for(int i=n;i>=1;i--){

        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        for(int k=1;k<=(i-1);k++){
            cout<<" *";
        }
        cout<<endl;
    }
}
int main(){
    int n;
    cout<<"Enter the number of * at last line:\n";
    cin>>n;
    diamond(n);
}