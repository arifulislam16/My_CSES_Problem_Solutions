#include<bits/stdc++.h>
using namespace std;
int dp[501][501];
int cnt(int a,int b){
	if(a==b){return 0;}
	else if(dp[a][b]!=-1){return dp[a][b];}
	else {
	int ans=INT_MAX;
	for(int k=1;k<=a/2;k++){
	ans=min(ans,cnt(a-k,b)+cnt(k,b)+1);
	}
	for(int l=1;l<=b/2;l++){
	ans=min(ans,cnt(a,b-l)+cnt(a,l)+1);
	}
	return dp[a][b]=ans;
	}
}
int main(){
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);	
	int a,b;cin>>a>>b;memset(dp,-1,sizeof(dp));
	cout<<cnt(a,b);
}