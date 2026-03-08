#include<iostream>
#include<iomanip>
using namespace std;

void cube(){
    cout<<setw(10)<<"Number"<<setw(10)<<"Cube"<<endl;
    for(int i=1;i<=10;i++){
        int cube=i*i*i;
        cout<<setw(10)<<i<<setw(10)<<cube<<endl;
    }
    return;
}

void fibonacci(){
    //using for loop
    int n;
    cout<<"Enter number of series"<<" ";
    cin>>n;
    int t1=0,t2=1;
    int nextT;
    for(int i=0;i<n;i++){
        cout<<t1<<" ";
        nextT=t1+t2;
        t1=t2;
        t2=nextT;
    }
    return;
    //while loop
    /*int i=0;
    while(i<=n){
        cout<<t1<<" ";
        nextT=t1+t2;
        t1=t2;
        t2=nextT;
        i++;
    }*/
}
void Prime(){
    int N,i,cnt=0;
    cout<<"Enter last number ";
    cin>>N;
    for(i=2;i<=N;i++){
        for(int j=1;j<=i;j++)
        {
            if(i%j==0){
                cnt++;
            }
        }
        if(cnt==2){
            cout<<"Prime number "<<i<<endl;
        }
        cnt=0;
    }
    return;
}
int main(){
    int choice;
    cout<<"Enter your choice"<<endl;
    cout<<"1.Cube Number from 1 to 10"<<endl<<"2.Fibonacci numbers"<<endl<<"3.Prime Numbers"<<endl;
    cin>>choice;
    if(choice<=3){
        switch (choice)
    {
    case 1:
        cube();
        break;
    case 2:
        fibonacci();
        break;
    case 3:
        Prime();
        break;
    default:
        break;
    }

    }
    cout<<"Enter valid choice "<<endl;
    return 0;
}