#include<bits/stdc++.h>
using namespace std;
#define pb push_back
int main(){
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n,sum;cin>>n>>sum;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
  // (i,j+arr[i])+1, (i+1,j+ arr[i])+1,( i+1,j);
  vector<vector<int>>dp(n+1,vector<int>(sum+1,INT_MAX-10));
  //0,1  0,2  =INT_MAX-10.///  0,0=0, 1,0=0, 2,0=0;
  for(int i=0;i<=n;i++){dp[i][0]=0;}
  for(int i=1;i<=n;i++){
	  for(int j=0;j<=sum;j++){
		  if(j-arr[i-1]>=0){
		dp[i][j]=min(dp[i][j-arr[i-1]]+1,min(dp[i-1][j-arr[i-1]]+1,dp[i-1][j]));
		  }
		  else{
		    dp[i][j]=dp[i-1][j];
		  }
	  }
  }
  if(dp[n][sum]>=INT_MAX-10){
    cout<<-1;
  }
  else{
    cout<<dp[n][sum];
  }
  
}