#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
using namespace std;
vector<int> digits(int n ){
    int x=n;
    vector<int> v;
    while(x){
        if(x%10 != 0)v.push_back(x%10);
        x=x/10;
    }
    return v;
}
int helper(int n,vector<int>& dp){
    if(n<10) return 1;
    if(dp[n] != -1) return dp[n];
    vector<int> v = digits(n);
    // cout<<"array ";
    // for(auto x: v) cout<<x<<" ";cout<<endl;
    int ans =INT_MAX;
    for(int i =0;i<v.size();i++){
        int temp =helper(n-v[i],dp);
        ans=min(ans,temp);
    }
    return dp[n]=1+ ans;
}
int main() {
    int n ;
    // cout<<"enter n "<<endl;
    cin>>n;
    vector<int> dp(n+1,-1);
    int ans = helper(n,dp);
    // cout<<"ans "<<endl;
    cout<<ans<<endl;
    return 0;
}