/*In the futuristic city of ADIOXLand, bank vaults are protected by a Magical Lock.
The lock only opens if the entered security code is an Armstrong number.
Armstrong number: Write a C++ program that asks the user to enter a security code and checks if it is an Armstrong number or not.
*/
#include <iostream>
#include<cmath>
using namespace std;

void armstr(int num){
    if (num < 0) {
        cout << "Not an Armstrong number" << endl;
        return;
    }
    int n=0,sum=0;
    int duplicate=num;
    int temp=num;

    while(temp!=0){
        n++;
        temp=temp/10;
    }
    
    temp=num;
    while(temp!=0){
        int last_digit=temp%10;
        sum += round(pow(last_digit, n));
        temp=temp/10;
    }
string check = (sum==duplicate)? "Armstrong number" : "Not Armstrong number";
cout<<check;

}
int main() {
    int num;
    cout<<"enter the Lock key ";
    cin>>num;
    armstr(num);
    return 0;
}