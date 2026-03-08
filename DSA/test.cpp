#include<iostream>
using namespace std;

int main(){
    int arr[5]={5,6,10,2,1};
    for(int i=0;i<5;i++){
        for(int j=0;j<5-1;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    cout<<"Sorted array\n";
    for(int i=0;i<5;i++){
    cout<<" "<<arr[i];
    }
}