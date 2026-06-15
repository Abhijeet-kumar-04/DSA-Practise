#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
using namespace std;
int MOD = 1e9 + 7;
int helper(vector<int> &nums,int target,vector<long long> & dp){
        if(target==0) {return 1;}
        if(target<0) return 0;
        if(dp[target]!=-1) {return dp[target];}
        long long ans =0;
        for(int i =0;i<nums.size();i++){
            ans=(ans+helper(nums,target-nums[i],dp)) % MOD;
        }
        return dp[target]=ans;
    }
int main() {
    
    int target  ;
    // cout<<"enter n "<<endl;
    cin>>target ;
    vector<int> nums={1,2,3,4,5,6};
    vector<long long> dp(target+1,-1);
    dp[0]=1;
    long long ans =helper(nums,target,dp);
    cout<< ans;
}