#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int dp[200001][3];
bool comp(ll a,ll b){
  return a>b;
}
 
int main(){
	ll n,k;cin>>n>>k;ll arr[n];
	for(int i=0;i<n;i++){cin>>arr[i];}
	sort(arr,arr+n);
	int count=0,i=0,j=n-1;
	while(1){
	  if(i==j){count+=1;break;}
	  if(i>j){break;}
	  if(arr[i]+arr[j]<=k){
	    count+=1;i+=1,j-=1;
	  }
	  else{j-=1;count+=1;}
	  
	}
	cout<<count;
}
