#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
using namespace std;

long long helper(vector<int> & v,long long target,vector<long long> &dp){
        if(target==0) return 0;
        if(target < 0) return INT_MAX;
        if(dp[target]!=-1) return dp[target];

        long long ans=INT_MAX;
        for(int i=0;i<v.size();i++){
            long long temp = helper(v,target-v[i],dp);
            ans=min(temp,ans);
        }
        return dp[target]=1+ans;
}
int main() {
    int n,amount ;
    // cout<<"enter n "<<endl;
    cin>>n>>amount;
    vector<int> coins(n);
    for(int i =0;i<n;i++) cin>>coins[i];

    vector<long long> dp(amount+1,-1);
    int ans = helper(coins, amount,dp);
    // cout<<"ans "<<endl;
    if(ans ==-2147483648 ){
        cout<<-1<<endl;
    } 
    else{
        cout<<ans<<endl;
    }  
    return 0;
}