#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
int main(){
	int n;cin>>n;ll arr[n];
	for(int i=0;i<n;i++){cin>>arr[i];}
	set<ll>s;
	for(auto&i:arr){s.insert(i);}
	cout<<s.size();
}