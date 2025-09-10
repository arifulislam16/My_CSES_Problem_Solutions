#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int main(){
	//cout<< "ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n,sum;cin>>n>>sum;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
	int dp[n+1][sum+1];memset(dp,0,sizeof(dp));
	for(int i=0;i<=n;i++){dp[i][0]=1;}
	for(int i=1;i<=n;i++){
		for(int j=0;j<=sum;j++){
			if(j-arr[i-1]>=0){
				dp[i][j]=(dp[i][j-arr[i-1]]%mod + dp[i-1][j]%mod)%mod;
			}
			else{
				dp[i][j]=dp[i-1][j]%mod;
			}
		}
	}
	cout<<dp[n][sum];
}
