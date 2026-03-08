#include<iostream>

int sum(int n){
    int i;
    int sum=0;
    if(n==0){
        std::cout<<"sum = 0 "<<std::endl;
    }
    else{
        for(i=1;i<=n;i++){
            sum=sum+i;
        }
    }
    return sum;
}

//recursive method
void sum1(int n, int total = 0) {
    if (n == 0) { // Base case
        std::cout << "Sum (recursive) = " << total << std::endl;
        return;
    }
    sum1(n - 1, total + n); // Recursive case
}

int main(){
    int n,x,total;
    std::cout<<"Enter nth number"<<std::endl;
    std::cin>>n;
    x=sum(n);
    //printf("sum = %d",x);
    std::cout<<"Sum = "<<x<<std::endl;
    sum1(n);
    return 0;
}


