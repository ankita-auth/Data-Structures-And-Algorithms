/*
Given an array nums of n integers and an integer k, return the total number of jumps needed in the array.

An element nums[i] needs to jump another element nums[j] if:

0 <= i < j <= n-1
nums[i] + k < nums[j]
Example 1:
Input: nums = [3, 1, 10, 6, 5], k = 2

Output: 5

Explanation:

Number of jumps for each index:

nums[0] -> 2, nums[1] -> 3, nums[2] -> 0, nums[3] -> 0, nums[4] -> 0

Total = 2 + 3 + 0 + 0 + 0 = 5

Example 2:
Input: nums = [1, 4, 5, 1, 7], k = 3

Output: 3

Explanation:

Number of jumps for each index:

nums[0] -> 2, nums[1] -> 0, nums[2] -> 0, nums[3] -> 1, nums[4] -> 0

Total = 2 + 0 + 0 + 1 + 0 = 3
*/

//*Brute Force
// #include <bits/stdc++.h>
// using namespace std;

// class Solution{
//     public:
//         int NumberOfJumps(vector<int>& nums, int k){
//             int count=0;
//             int n=nums.size();

//             for(int i=0;i<n;i++){
//                 for(int j=i+1;j<n;j++){
//                     if(nums[i]+k<nums[j]){
//                         count++;
//                     }
//                 }
//             }
//             return count;
//         }
// };
// int main(){
//     int k;
//     cin>>k;
//     vector<int> v;
//     int x;
//     while(cin>>x){
//         v.push_back(x);
//     }
//     Solution s;
//     cout<<s.NumberOfJumps(v,k);

//     return 0;

// }
//*T.C: O(n^2)
//*S.C: O(1)

//------------------X-----------------------------

//*Optimal
#include <bits/stdc++.h>
using namespace std;

class Solution{
    public:
        int NumberOfJumps(vector<int>& nums, int k){
            multiset<int> s;
            int count=0;
            int n=nums.size();

            for(int i=n-1;i>=0;i--){
                int threshold=nums[i]+k;
                auto it=s.upper_bound(threshold);
                count+=distance(it,s.end());
                s.insert(nums[i]);
            }

            return count;
        }
};
int main(){
    int k;
    cin>>k;
    vector<int> v;
    int x;
    while(cin>>x){
        v.push_back(x);
    }
    Solution s;
    cout<<s.NumberOfJumps(v,k);

    return 0;

}

//*T.C: O(nlogn)
//*S.C: O(n)