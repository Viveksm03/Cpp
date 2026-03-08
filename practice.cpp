#include<iostream>
#include <bits/stdc++.h>
#include<cmath>
using namespace std;

/*
pattern
1234
1234
1234
1234

int main(){
    int n;
    cout<<"Enter the number ";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<j<<" ";
        }
        cout<<endl;
    }
    return 0;
}*/

/*int main(){
    int n;
    cout<<"Enter a number ";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
    return 0;
}*/

/*int main(){
    int n,num=1;
    cout<<"Enter a number ";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<num<<" ";
            num++;
        }
        cout<<endl;
    }
    return 0;
}*/

/*int main(){
    int n;
    cout<<"Enter a number ";
    cin>>n;
    for(int i=1;i<=n;i++){
        char ch='A';
        cout<<ch<<" ";
        for(int j=1;j<=n;j++){
            ch=ch+1;
            cout<<ch<<" ";
        }
        cout<<endl;
    }
    return 0;
}*/

/*/int main(){
    int n;
    cout<<"Enter a number ";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<i<<" ";
        }
        cout<<endl;
    }
    return 0;
}*/

/*int main(){
    int n;
    cout<<"Enter a number ";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<j<<" ";
        }
        cout<<endl;
    }
    return 0;
}*/

/*int main(){
    int n;
    cout<<"Enter a number ";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=i;j>0;j--){
            cout<<j<<" ";
        }
        cout<<endl;
    }
    return 0;
}*/

/*int main(){
    int n,num=1;
    cout<<"Enter a number ";
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout<<num<<" ";
            num++;
        }
        cout<<endl;
    }
    return 0;
}*/

/*int main(){
    int n,num=1;
    cout<<"Enter a number ";
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout<<num<<" ";
            num++;
        }
        cout<<endl;
    }
    return 0;
}*/

/*int main(){
    int n,num=1;
    cout<<"Enter a number ";
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            cout<<" ";
        }
        for(int k=0;k<n-i;k++){
            cout<<(i+1);
        }
        cout<<endl;
    }
    return 0;
}*/

/*int main(){
    int n;
    cout<<"Enter a number ";
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=(n-1);j>i;j--){
            cout<<" ";
        }
        for(int k=0;k<i+1;k++){
            cout<<(k+1);
        }
        for(int j=i;j>0;j--)
        {
            cout<<j;
        }
        cout<<endl;
    }
    return 0;
}*/

/*int main(){
    int n;
    cout<<"Enter a number ";
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=(n-1);j>i;j--){
            cout<<" ";
        }
        for(int j=0;j<1;j++){
            cout<<"*";
        }
        for(int j=0;j<=i;j++){
            cout<<" ";
        }
        for(int j=i;j>0;j--)
        {
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}*/
/*int main(){
    int n;
    cout<<"Enter a number";
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=n;j>i;j--){
            cout<<"*";
        }
        cout<<"\n";
    }
return 0;
}*/
int count(int n);
void devisor_check(int n);
void pallindrom(int n);
void armstrong_check(int n,int x);
int main(){
    int n,x;
    cout<<"Enter the number "<<endl;
    cin>>n;
    x= count(n);
    pallindrom(n);
    armstrong_check(n,x);
    devisor_check(n);
    return 0;
}
void pallindrom(int n){
    int dup=n;
    int rev=0;
    while(n!=0){
        int ld=n%10;
        rev=(rev*10)+ld;
        n=n/10;
    }
    if(dup==rev){
        cout<<"Pallindromic"<<endl;
    }
    cout<<"Not pallindromic"<<endl;
    return;
}
int count(int n){
    int x=0;
    while(n!=0){
        n=n/10;
        x=x+1;
    }
    return x;
}

void armstrong_check(int n,int x){
    int dup=n;
    int sum=0;
    while(n!=0){
        int ld=n%10;
        sum += round(pow(ld, x));  // Rounding fixes floating-point precision issues

        n=n/10;
    }
    if(dup==sum){
        cout<<"Armstrong number"<<endl;
    }
    else
        cout<<"Not Armstrong number"<<endl;
    return;
}
void devisor_check(int n){
    int i;
    /*for(i=1;i<=n;i++){
        if(n%i==0){
            cout<<i<<" ";
        }
    }*/
   vector<int> ls;
   for(i=1;i<=sqrt(n);i++){
    if(n%i==0){
        ls.push_back(i);
        if(n/i!=1){
            ls.push_back(n/i);
        }
    }
   }
   sort(ls.begin(),ls.end());
   for(auto it:ls)
    cout<<it<<" ";
}