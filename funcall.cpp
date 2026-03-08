#include<iostream>
using namespace std;

void fun(int k)
{
    static int i=0;
    int j=0;
    i++;
    j++;
    cout<<"i="<<i<<"j="<<j<<"k="<<k<<endl;
}
int main(){
    int k=0;
    fun(k);
    fun(k);
    fun(k);
    fun(k);
return 0;
}