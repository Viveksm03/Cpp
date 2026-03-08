#include<iostream>
using namespace std;

int main(){
    int a;
    cout<<"Enter the size of the array"<<endl;
    cin>>a;
    int *array=new int[a];
    cout<<"Enter the array elements"<<endl;

    for(int i=0;i<a;i++){
        cin>>array[i];
    }
    for(int i=0;i<a;i++){
        cout<<array[i]<<" ";
    }
    return 0;

    //Basic
    /*    int array[a];
    cout<<"Enter the array elements"<<endl;

    for(int i=0;i<a;i++){
        cin>>array[i];
    }
    for(int i=0;i<a;i++){
        cout<<array[i]<<" ";
    }
    return 0;*/

}