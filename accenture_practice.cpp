#include <bits/stdc++.h>
using namespace std;

int largeSmallSum(int *array, int n)
{
    if(n==0) return 0;

    int answer,second_even,second_odd;
    vector<int> even,odd;
    for(int i=0;i<n-1;i=i+2){
        even.push_back(array[i]);
        odd.push_back(array[i+1]);
    }
    sort(even.begin(),even.end());
    sort(odd.begin(),odd.end());

    if(even.size()>=2){
    second_even=even[even.size()-2];
    }
    else{
        second_even=even[0];
    }
    if(odd.size()>=2){
    second_odd=odd[odd.size()-2];
    }
    else{
        second_odd=odd[0];
    }

    return second_even+second_odd;
}
int ProductSmallestPair(int sum, int *array,int n){
   if(n<2) return 0;
   vector<int> nums;
   for(int i=0;i<n;i++){
    nums.push_back(array[i]);
   }
   sort(nums.begin(),nums.end());
   int check=nums[0]+nums[1];
   if(check<=sum){
    return nums[0]*nums[1];
   }
   else{
    return 0;
   }
}

int main()
{
    int n, result, i, sum;
    
    cin>>n;
    cin>>sum;
    int array[n];
    
    for(i=0; i<n; i++)
    cin>>array[i];
    if(n<2|| n<=0 ) return 0;

    result = ProductSmallestPair(sum,array,n);

    cout<<result;
    
    return 0;
}