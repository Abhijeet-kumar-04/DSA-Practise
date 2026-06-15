#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
using namespace std;
int MOD = 1e9 +7;
long long helper(vector<int> & coins,int x,vector<int> & dp ){
    if(x==0) return 1;
    if(x<0) return 0;
    if(dp[x]!= -1) return dp[x];
    long long ans =0;
    for(int i=0;i<coins.size();i++){
        ans =(ans+ helper(coins,x-coins[i],dp))% MOD; 
    }
    return dp[x]= ans;
}

int main() {
    int n,x;
    cin>>n>>x;
    vector<int> coins(n);
    vector<int> dp(x+1,-1);
    for(int i =0;i<n;i++) cin>>coins[i];
    long long  ans = helper(coins,x,dp);
    cout<<ans<<endl;
    return 0;

}