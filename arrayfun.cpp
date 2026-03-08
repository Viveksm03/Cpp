#include<iostream>
using namespace std;
void Minarray(int array[5]);
int main(){
    int array1[5]={10,15,5,2,30};
    int array2[5]={45,20,56,31,10};
    cout<<"Minimum of first array \n";
    Minarray(array1);
    cout<<"Minimum of second array \n";
    Minarray(array2);
return 0;
}

void Minarray(int array[5]){
    int min=array[0];
    int i;

    for(i=0;i<5;i++){
        if(array[i]<min){
            min=array[i];
        }
    }
    cout<<min<<endl;
}