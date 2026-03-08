#include<iostream>
using namespace std;
int factorial(int n){
    int fact=1;
    int i;
    for(i=1;i<=n;i++)
    {
        fact*=i;
    }
    return fact;
}
int ncr(int *n,int *r)
{
    int a=*n-*r;
    int nfact=factorial(*n);
    int rfact=factorial(*r);
    int afact=factorial(a);

    int nCr=nfact/(rfact*afact);
    return nCr;
}

int main(){
    int n,r,nCr;
    cout<<"Enter n value : ";
    cin>>n;
    cout<<"Enter r value : ";
    cin>>r;
    nCr=ncr(&n,&r);
    cout<<"nCr value : "<<nCr<<endl;
    return 0;
}

