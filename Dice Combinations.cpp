#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
typedef long long ll;
ll dp[7][1000001];
ll cnt(ll i,ll n){
  if(n==0){return 1;}
  else if(dp[i][n]!=-1){return dp[i][n];}
  else{
    ll ans=0;
    for(ll j=1;j<=6;j++){
      if(n-j>=0){ans+=cnt(j,n-j)%mod;}
      else{break;}
    }
    return dp[i][n]=ans%mod;
  }
}
int main(){
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  ll n;cin>>n;memset(dp,-1,sizeof(dp));
  ll ans=0;
  for(ll i=1;i<=6;i++){
    if(n-i>=0){
    ans=(ans%mod+cnt(i,n-i)%mod)%mod;
  }
  }
  cout<<ans;
}
