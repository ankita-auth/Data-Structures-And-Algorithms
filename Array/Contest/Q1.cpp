/*
Given an array of integers nums and an array goodNumbers, return the maximum number of consecutive good numbers in the array.

Any number present in the goodNumbers array is a good number.

Example 1:
Input: nums = [1, 2, 3, 5, 4, 5, 1], goodNumbers = [3, 5]

Output: 2

Explanation:

[1, 2, 3, 5, 4, 5, 1] the underlined numbers are all good numbers and give the maximum length.

Example 2:
Input: nums = [4, 8, 1, 2, 0, 4, 6], goodNumbers = [1, 4, 2, 6]

Output: 2

Explanation:

[4, 8, 1, 2, 0, 4, 6] the underlined numbers are all good numbers and give the maximum length.

Note that the segment with index [5, 6] (0 - Based) was also a possible answer.

*/

#include <bits/stdc++.h>
using namespace std;

class Solution{
    public:
        int maxConsecutiveGoodNums(vector<int>& nums, vector<int>& goodNumbers){

            int maxi=0;
            int cnt=0;
            unordered_set<int> st(goodNumbers.begin(),goodNumbers.end());
            for(int num:nums){
                if(st.count(num)){
                    cnt++;
                    maxi=max(maxi,cnt);
                }
                else{
                    cnt=0;
                }
            }
            return maxi;

        } 

};
int main(){
    int m;
    cin>>m;
    vector<int> nums(m);
    for(auto &i: nums){
        cin>>i;
    }
    int n;
    cin>>n;
    vector<int> goodNumbers(n);
    for(auto &j: goodNumbers){
        cin>>j;
    }
    Solution s;
    cout<<s.maxConsecutiveGoodNums(nums,goodNumbers);
    
    
}

//*T.C: O(n+m)
//*S.C: O(m)