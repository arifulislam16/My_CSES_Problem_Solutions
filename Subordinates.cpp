#include<bits/stdc++.h>
using namespace std;
#define pb push_back
int dfs(int u,vector<int>g[],int dp[]){
    for(auto &v:g[u]){
      dp[u]+=dfs(v,g,dp)+1;
    }
    return dp[u];
}
int main(){
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;vector<int>g[n+1];
  for(int i=2;i<=n;i++){
    int val;cin>>val;g[val].pb(i);
  }
  int dp[n+1];memset(dp,0,sizeof(dp));//memset 0,-1,char
  dfs(1,g,dp);
  for(int i=1;i<=n;i++){
    cout<<dp[i]<<" ";
  }
}