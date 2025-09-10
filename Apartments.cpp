#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
bool comp(ll a,ll b){return a>b;}
int main(){
	int n,m;ll k;cin>>n>>m>>k;ll arr[n],brr[m];
	for(int i=0;i<n;i++){cin>>arr[i];}
	for(int i=0;i<m;i++){cin>>brr[i];}
	int count=0;sort(arr,arr+n);
	sort(brr,brr+m);
	ll i=0,j=0;
	while(i<n&&j<m){
		if(abs(arr[i]-brr[j])<=k){
			count+=1;i+=1,j+=1;
		}
		else if(arr[i]>brr[j]){
			j++;
		}
		else{i++;}
	}
	cout<<count;
}
