/*
Given an integer array nums. Find the subarray with the largest product, and return the product of the elements present in that subarray.

A subarray is a contiguous non-empty sequence of elements within an array.

Example 1:
Input: nums = [4, 5, 3, 7, 1, 2]

Output: 840

Explanation:

The largest product is given by the whole array itself

Example 2:
Input: nums = [-5, 0, -2]

Output: 0

Explanation:

The largest product is achieved with the following subarrays [0], [-5, 0], [0, -2], [-5, 0, -2].
*/

//*Brute Force
#include <bits/stdc++.h>
using namespace std;

class Solution{
    public:
        int maxProduct(vector<int>& nums){
            int result=INT_MIN;

            for(int i=0;i<nums.size();i++){
                for(int j=i;j<nums.size();j++){
                    int prod=1;

                    for(int k=i;k<=j;k++){
                        prod*=nums[k];
                    }

                    result=max(result,prod);
                }
            }

            return result;
        }

};

int main(){
    vector<int> v;
    int x;
    while (cin>>x){
        v.push_back(x);
    }
    Solution s;
    cout<<s.maxProduct(v);


   return 0;
    
}