/*select each element in an array and checks it for all remaining elements and if any number smaller than selected number exists
it will swap the positions of that element and increament to next elements postion to sor all elements
example: 5 3 6 1
5 selected search for smaller element in the entire array if exista swap if not increament pointer
Output: 1 3 5 6 */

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
        int mini=i;
        for(int j=i;j<n;j++){
            if(array[j]<array[mini]){
                mini=j;
            }
        }
        //swap
        int temp=array[i];
        array[i]=array[mini];
        array[mini]=temp;
    }
    //sorted
    cout<<"\nSorted :";
    for(int i=0;i<n;i++){
        cout<<array[i]<<" ";
    }
return 0;
}