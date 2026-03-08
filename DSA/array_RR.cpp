#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:
        vector<int> arrayRR(vector<int> &nums,int D){
            int n=nums.size();
            for(int i=1;i<=D;i++){
                int temp=nums[n-1];
                for(int j=n-1;j>0;j--){
                    nums[j]=nums[j-1];
                }
                nums[0]=temp;
            }
            return nums;
        }
};

int main(){
    Solution S;
    vector<int> nums={1,2,4,5,6,7};
    S.arrayRR(nums,2);
    for(int i=0;i<nums.size();i++){
        cout<<nums[i]<<" ";
    }
    return 0;
}