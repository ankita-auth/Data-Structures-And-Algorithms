#include <bits/stdc++.h>
using namespace std;

class Solution{
    public:
        vector<int> setDifferennce(vector<int>& nums1, vector<int>& nums2){

            int m=nums1.size();
            int n=nums2.size();
            vector<int> temp;
            int i=0,j=0;
            while(i<m && j<n){
                if(nums1[i]==nums2[j]){
                    i++,j++;
                    continue;
                }
                else if(nums1[i]<nums2[j]){
                    temp.push_back(nums1[i]);
                    i++;
                }
                else{
                    temp.push_back(nums2[j]);
                    j++;
                }

            }
            return temp;

        } 

};
int main(){
    int m;
    cin>>m;
    vector<int> nums(m);
    for(int i=0;i<m;i++){
        cin>>nums[i];
    }
    int n;
    cin>>n;
    vector<int> goodNumbers(n);
    for(int j=0;j<n;j++){
        cin>>goodNumbers[j];
    }
    Solution s;
    vector<int> temp;
    temp=s.setDifferennce(nums,goodNumbers);
    
    
}