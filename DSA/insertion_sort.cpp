/*It takes every element and checks it is in correct position if not swaps with left element until left elemtn is smaller than the present
element
example=14 9 15 12 6 8 13
9 14 15 12 6 8 13
9 14 12 6 8 13 15
9 12 6 8 13 14 15
9 6 8 12 13 14 15
6 8 9 12 13 14 15
takes 14 it is correct initially when it considers next element 9, 9 is not at correct position so swps till its left element becomes lesser than 9
then considers 9 14 and 15 all are correct order then considers next 9 14 15 12, 12 is nt at correct pos swaps 12 till its left element lesser 
than 12 that is 9 continues same
Output 6 8 9 12 13 14 15*/

#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter number of elements in an array :";
    cin>>n;
    int array[n];
    cout<<"Enter array elements :";
    for(int i=0;i<n;i++){
        cin>>array[i];
    }
    cout<<"Array :";
    for(int i=0;i<n;i++){
        cout<<array[i]<<" ";
    }

    for(int i=0;i<n;i++){
        int j=i;
        while(j>0 && array[j-1]>array[j])
            {
                int temp=array[j-1];
                array[j-1]=array[j];
                array[j]=temp;
                j--;
            }
        }
    //sorted
    cout<<"\nSorted :";
    for(int i=0;i<n;i++){
        cout<<array[i]<<" ";
    }
return 0;
}