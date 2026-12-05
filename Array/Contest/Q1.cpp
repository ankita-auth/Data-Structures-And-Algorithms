#include <bits/stdc++.h>
using namespace std;

class Solution{
    public:
        int maxConsecutiveGoodNums(vector<int>& nums, vector<int>& goodNumbers){

            int maxi=0;
            int cnt=0;
            unordered_set<int> st(goodNumbers.begin(),goodNumbers.end());
            for(int i=0;i<nums.size();i++){
                if(st.count(nums[i])){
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
    cout<<s.maxConsecutiveGoodNums(nums,goodNumbers);
    
    
}