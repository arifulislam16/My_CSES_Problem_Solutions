#include<bits/stdc++.h>
using namespace std;
int lcs(int i,int j,string &s1,string &s2,vector<vector<int>>&dp){
	if(i==0){return j;}
	else if(j==0){return i;}
	else if(dp[i][j]!=-1){return dp[i][j];}
	else if(s1[i-1]==s2[j-1]){return dp[i][j]=lcs(i-1,j-1,s1,s2,dp);}
	else{
	int a=lcs(i-1,j,s1,s2,dp),b=lcs(i,j-1,s1,s2,dp),
	c=lcs(i-1,j-1,s1,s2,dp);
	return dp[i][j]=min(a,min(b,c))+1;
	}
}
int main(){
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);	
	string s1,s2;cin>>s1>>s2;int n=s1.length(),m=s2.length();
	vector<vector<int>>dp(n+1,vector<int>(m+1,-1));
	cout<<lcs(n,m,s1,s2,dp);
	
