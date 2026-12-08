/*
Given an array nums of n integers.

Return the length of the longest sequence of consecutive integers. The integers in this sequence can appear in any order.

Example 1:
Input: nums = [100, 4, 200, 1, 3, 2]

Output: 4

Explanation:

The longest sequence of consecutive elements in the array is [1, 2, 3, 4], which has a length of 4. This sequence can be formed regardless of the initial order of the elements in the array.

Example 2:
Input: nums = [0, 3, 7, 2, 5, 8, 4, 6, 0, 1]

Output: 9

Explanation:

The longest sequence of consecutive elements in the array is [0, 1, 2, 3, 4, 5, 6, 7, 8], which has a length of 9. 
*/

//*Brute Force
// #include <bits/stdc++.h>
// using namespace std;

// class Solution{
//     private:
//         bool linearSearch(vector<int>& a,int num){
//             int n=a.size();
//             for(int i=0;i<n;i++){
//                 if(a[i]==num){
//                     return true;
//                 }

                
//             }

//             return false;
//         }
    
//     public:
//         int longestConsecutive(vector<int>& nums ){
//             if(nums.size()==0){
//                 return 0;
//             }
//             int n=nums.size();
//             int longest=1;
//             for(int i=0;i<n;i++){
//                 int x=nums[i];
//                 int cnt=1;
//                 while(linearSearch(nums,x+1)==true){
//                     x+=1;
//                     cnt+=1;
//                 }

//                 longest=max(longest,cnt);
//             }

//             return longest;
//         }
// };
// int main(){
//     vector<int> vec;
//     int x;
//     while(cin>>x){
//         vec.push_back(x);
//     }
//     Solution s;
//     cout<<s.longestConsecutive(vec);
//     return 0;

// }

//*T.C: O(n^3)
//*S.C: O(1)

//--------------------------X-----------------------------

//*Better
// #include <bits/stdc++.h>
// using namespace std;

// class Solution{
//     public:
//         int longestConsecutive(vector<int>& nums ){
//             int n=nums.size();
//             if(n==0) return 0;

//             sort(nums.begin(),nums.end());

//             int lastSmaller=INT_MIN;
//             int cnt=0;
//             int longest=1;
//             for(int i=0;i<n;i++){
//                 if(nums[i]-1==lastSmaller){
//                     cnt+=1;
//                     lastSmaller=nums[i];
//                 }
//                 else if(nums[i]!=lastSmaller){
//                     cnt=1;
//                     lastSmaller=nums[i];
//                 }

//                 longest=max(longest,cnt);
//             }
//             return longest;
            
//         }
// };
// int main(){
//     vector<int> vec;
//     int x;
//     while(cin>>x){
//         vec.push_back(x);
//     }
//     Solution s;
//     cout<<s.longestConsecutive(vec);
//     return 0;

// }

//*T.C: O(nlogn)+O(n)
//*S.C: O(1)

//--------------------------X-----------------------------

//*Optimal
#include <bits/stdc++.h>
using namespace std;

class Solution{
    public:
        int longestConsecutive(vector<int>& nums ){
            int n=nums.size();
            if(n==0) return 0;

            int longest=1;
            unordered_set<int> st(nums.begin(),nums.end());

            for(auto it:st){
                if(st.find(it-1)==st.end()){
                    int cnt=1;
                    int x=it;

                    while(st.find(x+1)!=st.end()){
                        x+=1;
                        cnt+=1;
                    }

                    longest=max(longest,cnt);

                }

            }
            return longest;
            
        }
};
int main(){
    vector<int> vec;
    int x;
    while(cin>>x){
        vec.push_back(x);
    }
    Solution s;
    cout<<s.longestConsecutive(vec);
    return 0;

}

//*T.C: O(n)+O(2n)~O(3n)
//*S.C: O(n)