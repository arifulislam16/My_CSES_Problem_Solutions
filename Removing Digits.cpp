#include<bits/stdc++.h>
using namespace std;
int dp[1000001];
bool visit[1000001];
int cnt(int n){
	if(n<10){return 1;}
	else if(visit[n]){return dp[n];}
	else {
		int ans=INT_MAX;
		string s=to_string(n);
		for(int i=0;i<s.length();i++){
			if(s[i]!='0'){
		int temp=n-(s[i]-'0');
		ans=min(ans,cnt(temp)+1);
			}
		} visit[n]=true;
		return dp[n]=ans;
	}
}
int main(){
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;memset(visit,false,sizeof(visit));
  cout<<cnt(n);
}