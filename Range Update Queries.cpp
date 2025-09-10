#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void build(ll b,ll e,ll arr[],ll st[],ll i){
	if(b>e){return;}
	else if(b==e){st[i]=arr[b];return;}
	ll mid=b+(e-b)/2,l=i*2+1,r=i*2+2;
	build(b,mid,arr,st,l);
	build(mid+1,e,arr,st,r);
	st[i]=st[l]+st[r];
	return;
}
void update(ll b,ll e,ll st[],ll lazy[],ll us,ll ue,ll i,ll val){
	if(lazy[i]!=0){
		st[i]+=(e-b+1)*lazy[i];
		if(b!=e){
			lazy[i*2+1]+=lazy[i];
			lazy[i*2+2]+=lazy[i];
		}
		lazy[i]=0;
	}
	if(b>e||b>ue||e<us){return;}
	if(b>=us&&e<=ue){
		lazy[i]+=val;
		return;
	}
	ll mid=b+(e-b)/2,l=i*2+1,r=i*2+2;
	update(b,mid,st,lazy,us,ue,l,val);
	update(mid+1,e,st,lazy,us,ue,r,val);
	st[i]=st[l]+st[r];
}
ll query(ll b,ll e,ll st[],ll lazy[],ll i,ll idx){
	if(lazy[i]!=0){
		st[i]+=(e-b+1)*lazy[i];
		if(b!=e){
			lazy[i*2+1]+=lazy[i];
			lazy[i*2+2]+=lazy[i];
		}
		lazy[i]=0;
	}
	if(b>e||b>idx||e<idx){return 0;}
	else if(b>=idx&&e<=idx){return st[i];}
	ll mid=b+(e-b)/2,l=i*2+1,r=i*2+2;
	ll lq=query(b,mid,st,lazy,l,idx);
	ll rq=query(mid+1,e,st,lazy,r,idx);
	return lq+rq;
}
int main(){
	ll n,q;cin>>n>>q;ll arr[n];
	for(ll i=0;i<n;i++){
		cin>>arr[i];
	}
	ll h=ceil(log2(n));ll size=(2*pow(2,h))-1;ll st[size+10],lazy[size+10];
	memset(lazy,0,sizeof(lazy));
	build(0,n-1,arr,st,0);
	while(q--){
		ll typ;cin>>typ;
		if(typ==1){
			ll l,r,val;cin>>l>>r>>val;l-=1,r-=1;
			update(0,n-1,st,lazy,l,r,0,val);
		}
		else{
			ll idx;cin>>idx;idx-=1;
			cout<<query(0,n-1,st,lazy,0,idx)<< '\n';
		}
	}
}
