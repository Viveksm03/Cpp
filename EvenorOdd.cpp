//even or odd
#include<iostream>
void check(int n){
    if(n%2==0){
        std::cout<<n<<" is Even number"<<std::endl;
    }
    else{
        std::cout<<n<<" is odd number"<<std::endl;
    }
}
int main(){
    int n;
    std::cout<<"Enter a number"<<std::endl;
    std::cin>>n;
    check(n);
    return 0;
}