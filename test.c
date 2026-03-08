#include<stdio.h>
int function1(int a, int b){
    if(a<b)
        return function1(b,a);
    else if(b!=0)
        return a*function1(a,b-1);
    else
        return 0;
}
int main(){
    int x=function1(5,5);
    printf("%d",x);
    return 0;
}
