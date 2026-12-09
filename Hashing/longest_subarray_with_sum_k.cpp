/*
Given an array nums of size n and an integer k, find the length of the longest sub-array that sums to k. If no such sub-array exists, return 0.
 
Example 1:
Input: nums = [10, 5, 2, 7, 1, 9],  k=15
 
Output: 4
 
Explanation:
 
The longest sub-array with a sum equal to 15 is [5, 2, 7, 1], which has a length of 4. This sub-array starts at index 1 and ends at index 4, and the sum of its elements (5 + 2 + 7 + 1) equals 15. Therefore, the length of this sub-array is 4.
 
Example 2:
Input: nums = [-3, 2, 1], k=6
 
Output: 0
 
Explanation:
 
There is no sub-array in the array that sums to 6. Therefore, the output is 0.
 
*/
 

//*Brute Force
//  #include <bits/stdc++.h>
//  using namespace std;

//  class Solution{
//     public:
//         int longestSubarray(vector<int>& nums,int k){
//             int n=nums.size();
//             int maxLength=0;
//             for(int i=0;i<n;i++){
//                 for(int j=i;j<n;j++){
//                     int currentSum=0;
//                     for(int l=i;l<=j;l++){
//                         currentSum+=nums[l];
//                     }

//                     if(currentSum==k){
//                         maxLength=max(maxLength,j-i+1);

//                     }
//                 }
//             }

//             return maxLength;
//         }
//  };
 
//  int main(){
//     int k;
//     cin>>k;
//     vector<int> v;
//     int x;
//     while(cin>>x){
//         v.push_back(x);
//     }
//     Solution s;
//     cout<<s.longestSubarray(v,k);
//     return 0;

//  }

 //*T.C: O(n^3)
 //*S.C: O(1)

 //----------------------X----------------------

//*Optimal ( Positives + Negatives )
//  #include <bits/stdc++.h>
//  using namespace std;

//  class Solution{
//     public:
//         int longestSubarray(vector<int>& nums,int k){
//             int n=nums.size();
//             map<int,int> preSumMap;
//             int sum=0;
//             int maxLen=0;
//             for(int i=0;i<n;i++){
//                 sum+=nums[i];
//                 if(sum==k){
//                     maxLen=max(maxLen,i+1);
//                 }
//                 int rem=sum-k;

//                 if(preSumMap.find(rem)!=preSumMap.end()){
//                     int len=i-preSumMap[rem];
//                     maxLen=max(maxLen,len);
//                 }

//                 if(preSumMap.find(sum)==preSumMap.end()){
//                     preSumMap[sum]=i;
//                 }
//             }

//             return maxLen;
//         }
//  };
 
//  int main(){
//     int k;
//     cin>>k;
//     vector<int> v;
//     int x;
//     while(cin>>x){
//         v.push_back(x);
//     }
//     Solution s;
//     cout<<s.longestSubarray(v,k);
//     return 0;

//  }
//*T.C:O(nlogn)
//*S.C:O(n)

//-----------------X----------------------

//*Optimal(Only Positives)
 #include <bits/stdc++.h>
 using namespace std;

 class Solution{
    public:
        int longestSubarray(vector<int>& nums,int k){
            int n=nums.size();
            int maxLen=0;
            int left=0,right=0;
            int sum=nums[0];
            while(right<n){
                while(left<=right && sum>k){
                    sum-=nums[left];
                    left++;
                }

                if(sum==k){
                    maxLen=max(maxLen,right-left+1);
                }

                right++;
                if(right<n) sum+=nums[right];
            }

            return maxLen;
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
    cout<<s.longestSubarray(v,k);
    return 0;

 }

 //*T.C:O(n)+O(n)~O(n)
 //*S.C:O(1)