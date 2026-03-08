#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:
        vector<int> Union(vector<int> &nums1,vector<int> &nums2){
            int n=nums1.size();
            int m=nums2.size();
            int i=0,j=0;
            vector<int> result;
            while(i<n && j<m){
                if(nums1[i]<=nums2[j]){
                    if(result.size()==0 || result.back()!=nums1[i]){
                        result.push_back(nums1[i]);
                    }
                    i++;
                }
                else{
                    if(result.size()==0 || result.back()!=nums2[j]){
                        result.push_back(nums2[j]);
                    }
                    j++;
                }
            }
            while(j<m){
                if(result.size()==0 || result.back()!=nums2[j]){
                        result.push_back(nums2[j]);
                    }
                    j++;
            }
            while(i<n){
                if(result.size()==0 || result.back()!=nums1[i]){
                        result.push_back(nums1[i]);
                    }
                i++;
            }
            return result;
        }
           
};
int main(){
    Solution S;
    vector<int> result;
    vector<int> nums1={1,2,2,4,6};
    vector<int> nums2={1,1,3,4,4,5};
    result=S.Union(nums1,nums2);
    for(int i=0;i<result.size();i++){
        cout<<result[i]<<" ";
    }
    return 0;
}