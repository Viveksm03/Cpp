#include<iostream>
void check(int n){
    int i;
    for(i=2;i<(n-1);i++){
        if(n%i==0){
        std::cout<<n<<" is non-prime"<<std::endl;
        return ;
        }
    }
    std::cout<<n<<" is prime"<<std::endl;
}
int main(){
    int n;
    std::cout<<"Enter a number"<<std::endl;
    std::cin>>n;
    check(n);
    return 0;
}