/*It select first element and its next element compare both if second element is smaller it swaps both and pointer moves to second and
compare its next element and continues the same 
example: 5 2 10 6 3
2 5 10 6 3
2 5 6 10 3
2 5 6 3 10
2 5 3 6 10
2 3 5 6 10
compare 5 and 2, 2 is smaller so swaps 5 moves to second place and compare it with ts next term that is 10 greater so pointer move to 
3rd place that is 10 compare it with next element ie 6 swaps 
Output: 2 3 5 6 10*/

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

    for(int i=0;i<n-1;i++){ //outer loop maintains total number of iterations needed to be array is in sorted form
        for(int j=0;j<n-1;j++){ //loop used to comapare each elements and swap the large with small
            if(array[j]>array[j+1]){
                int temp=array[j];
                array[j]=array[j+1];
                array[j+1]=temp;
            }
        }
    }
    //sorted
    cout<<"\nSorted :";
    for(int i=0;i<n;i++){
        cout<<array[i]<<" ";
    }
return 0;
}