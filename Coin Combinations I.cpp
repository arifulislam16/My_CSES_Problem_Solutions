#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int dp[1000001];
int cnt(int i,int j,int n,int arr[],int sum){
	if(j==sum){return 1;}
	else if(dp[j]!=-1){return dp[j];}
	int ans=0;
	for(int k=0;k<n;k++){
	if(j+arr[k]<=sum){
		ans=(ans%mod+cnt(k,j+arr[k],n,arr,sum)%mod)%mod;
	}
	}
	return dp[j]=ans%mod;
}
int main(){
int n,sum;cin>>n>>sum;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
memset(dp,-1,sizeof(dp));
cout<<cnt(0,0,n,arr,sum)%mod;
 
}