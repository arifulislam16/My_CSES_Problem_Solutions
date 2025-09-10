#include<iostream>
#include<string>
using namespace std;
typedef long long ll;
void build(ll b, ll e,ll arr[],ll i,ll st[]){
	if(b>e){return ;}
	else if(b==e){st[i]=arr[b];return ;}
	ll mid=b+(e-b)/2,l=i*2+1,r=i*2+2;
	build(b,mid,arr,l,st);
	build(mid+1,e,arr,r,st);
	st[i]=st[l]+st[r];
	return ;
}
ll q(ll b,ll e,ll i,ll st[],ll qs,ll qe){
	if(b>e||b>qe||e<qs){return 0;}
	else if(b>=qs&&e<=qe){return st[i];}
	ll mid=b+(e-b)/2,l=i*2+1,r=i*2+2;
	ll lq=q(b,mid,l,st,qs,qe);
	ll rq=q(mid+1,e,r,st,qs,qe);
	return lq+rq;
}
int main(){
	//cout<<"Ready\n";
	ll n;cin>>n;
	ll qe;cin>>qe;
	ll arr[n];
	for(ll i=0;i<n;i++){cin>>arr[i];}
		ll st[n*4];
	build(0,n-1,arr,0,st);
	while(qe--){
		ll qs,qe;cin>>qs>>qe;
		cout<<q(0,n-1,0,st,qs-1,qe-1)<<"\n";
	}
}
