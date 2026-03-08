#include<iostream>
void check(int n){
    int fact=1;
    int fact2=1;
    for(int i=1;i<=n;i++){
        fact=fact*i;
    }
    for(int j=n;j>0;j--)
    {
        fact2=fact2*j;
    }
    std::cout<<fact<<std::endl;
    std::cout<<fact2;
}
int main(){
    int n;
    std::cout<<"Enter a number"<<std::endl;
    std::cin>>n;
    check(n);
    return 0;
}