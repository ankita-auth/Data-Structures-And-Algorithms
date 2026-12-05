/*
Given two integer arrays nums1 and nums2. Both arrays are sorted in non-decreasing order.

Merge both the arrays into a single array sorted in non-decreasing order.

The final sorted array should be stored inside the array nums1 and it should be done in-place.
nums1 has a length of m + n, where the first m elements denote the elements of nums1 and rest are 0s.
nums2 has a length of n.
Example 1:
Input: nums1 = [-5, -2, 4, 5, 0, 0, 0], nums2 = [-3, 1, 8]

Output: [-5, -3, -2, 1, 4, 5, 8]

Explanation:

The merged array is: [-5, -3, -2, 1, 4, 5, 8], where [-5, -2, 4, 5] are from nums1 and [-3, 1, 8] are from nums2

Example 2:
Input: nums1 = [0, 2, 7, 8, 0, 0, 0], nums2 = [-7, -3, -1]

Output: [-7, -3, -1, 0, 2, 7, 8]

Explanation:

The merged array is: [-7, -3, -1, 0, 2, 7, 8], where [0, 2, 7, 8] are from nums1 and [-7, -3, -1] are from nums2

Example 3:
Input: nums1 = [1, 3, 5, 0, 0, 0, 0], nums2 = [2, 4, 6, 7]

Output:
[1, 2, 3, 4, 5, 6, 7]
*/


//*Brute Force
// #include <bits/stdc++.h>
// using namespace std;

// class Solution{
//     public:
//         void merge(vector<int>& nums1,int m,vector<int>& nums2, int n ){
//             vector<int> merged(m+n);
//             int left=0;
//             int right=0;
//             int index=0;

//             while(left<m && right<n){
//                 if(nums1[left]<=nums2[right]){
//                     merged[index++]=nums1[left++];
//                 }else{
//                     merged[index++]=nums2[right++];

//                 }
//             }

//             while(left<m){
//                 merged[index++]=nums1[left++];
//             }
//             while(right<n){
//                 merged[index++]=nums2[right++];
//             }

//             for(int i=0;i<m+n;i++){
//                 nums1[i]=merged[i];
//             }
//         }

// };

// int main(){
//     int m,n;
//     cin>>m>>n;
//     vector<int> num1(m+n);
//     vector<int> num2(n);
//     for(int i=0;i<m;i++){
//         cin>>num1[i];
//     }
//     for(int j=0;j<n;j++){
//         cin>>num2[j];
//     }
//     Solution s;
//     s.merge(num1,m,num2,n);
//     for(int i:num1){
//         cout<<i;
//     }


// }

//*T.C: O(N+M)+O(N+M)
//*S.C: O(N+M)

//-----------------------------X---------------------------

//*Optimal-I
// #include <bits/stdc++.h>
// using namespace std;

// class Solution{
//     public:
//         void merge(vector<int>& nums1,int m,vector<int>& nums2, int n ){
//             int left=m-1;
//             int right=0;

//             while(left>=0 && right<n){
//                 if(nums1[left] > nums2[right]){
//                     swap(nums1[left],nums2[right]);
//                     left--,right++;
//                 }else{
//                     break;
//                 }
//             }

//             sort(nums1.begin()+0,nums1.begin()+m);
//             sort(nums2.begin(), nums2.end());
//             for(int i=m;i<m+n;i++){
//                 nums1[i]=nums2[i-m];
//             }
//         }

// };

// int main(){
//     int m,n;
//     cin>>m>>n;
//     vector<int> num1(m+n);
//     vector<int> num2(n);
//     for(int i=0;i<m;i++){
//         cin>>num1[i];
//     }
//     for(int j=0;j<n;j++){
//         cin>>num2[j];
//     }
//     Solution s;
//     s.merge(num1,m,num2,n);
//     for(int i:num1){
//         cout<<i;
//     }


// }

//*T.C: O(min(N,M))+O(MlogM)+O(NlogN)+O(N)
//*S.C: O(1)

//-----------------------------X---------------------------

//*Optimal-II [Shell Sort]
// #include <bits/stdc++.h>
// using namespace std;

// class Solution{
//     public:
//         void merge(vector<int>& nums1,int m,vector<int>& nums2, int n ){
//             int len=n+m;
//             int gap=(len/2)+(len%2);
           

//             while(gap>0){
//                 int left=0;
//                 int right=left+gap;
//                 while(right<len){
//                     if(left<m && right>=m){
//                         swapIfGreater(nums1,nums2,left,right-m);
//                     }
//                     else if(left>=m){
//                         swapIfGreater(nums2,nums2,left-m,right-m);
//                     }
//                     else{
//                         swapIfGreater(nums1,nums1,left,right);
//                     }
//                     left++,right++;

//                 }
//                 if(gap==1) break;
//                 gap=(gap/2)+(gap%2);
//             }

//             for(int i=m;i<m+n;i++){
//                 nums1[i]=nums2[i-m];
//             }

            
//         }

//     private:
//         void swapIfGreater(vector<int>& arr1,vector<int>& arr2,int idx1,int idx2){
//             if(arr1[idx1]>arr2[idx2]){
//                 swap(arr1[idx1],arr2[idx2]);
//             }
//         }

// };

// int main(){
//     int m,n;
//     cin>>m>>n;
//     vector<int> num1(m+n);
//     vector<int> num2(n);
//     for(int i=0;i<m;i++){
//         cin>>num1[i];
//     }
//     for(int j=0;j<n;j++){
//         cin>>num2[j];
//     }
//     Solution s;
//     s.merge(num1,m,num2,n);
//     for(int i:num1){
//         cout<<i;
//     }


// }

//*T.C: O((N+M)*log(N+M))
//*S.C: O(1)

//-------------------------X-----------------------

//*Optimal-III
#include<bits/stdc++.h>
using namespace std;

class Solution{
    public:
        void merge(vector<int>& nums1, int m, vector<int> nums2, int n){
            int i=m-1,j=n-1;
            int ind=n+m-1;
            while(j>=0){
                if(i>=0 && nums1[i]>=nums2[j]){
                    nums1[ind]=nums1[i];
                    ind--,i--;

                }
                else{
                    nums1[ind]=nums2[j];
                    ind--,j--;
                }
            }
            return;
        }

};

int main(){
    int m,n;
    cin>>m>>n;
    vector<int> num1(m+n);
    vector<int> num2(n);
    for(int i=0;i<m;i++){
        cin>>num1[i];
    }
    for(int j=0;j<n;j++){
        cin>>num2[j];
    }
    Solution s;
    s.merge(num1,m,num2,n);
    for(int i:num1){
        cout<<i;
    }


}

//*T.C: O(N+M)
//*S.C: O(1)
