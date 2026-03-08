#include<iostream>
int main(){
    int array[4]={1,2,3,4};
    for(int i:array){
        std::cout<<i<<std::endl;
    }
    std::cout<<std::endl;
    for(int j=0;j<5;j++)
    {
        std::cout<<array[j]<<std::endl;
    }
    return 0;
}