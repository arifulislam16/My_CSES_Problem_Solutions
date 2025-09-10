#include<iostream>
using namespace std;
typedef long long ll;
void build(ll b,ll e,ll  i,ll st[],ll arr[]){
	if(b>e){return ;}
	else if(b==e){st[i]=arr[b];return ;}
	ll mid=b+(e-b)/2,l=i*2+1,r=i*2+2;
	build(b,mid,l,st,arr);
	build(mid+1,e,r,st,arr);
	st[i]=st[l]^st[r];
	return ;
	st[i]=(st[l]>st[r])?st[r]:st[l];
	return;
}
void update(ll b,ll e,ll st[],ll i,ll pos,ll val){
	if(b>pos||e<pos){return;}
	else if(b>=pos&&e<=pos){st[i]=val;return ;}
	ll mid=b+(e-b)/2,l=i*2+1,r=i*2+2;
	update(b,mid,st,l,pos,val);
	update(mid+1,e,st,r,pos,val);
	st[i]=st[l]^st[r];
	return ;
	st[i]=(st[l]>st[r])?st[r]:st[l];
return;
}
ll q(ll b,ll e ,ll st[],ll i,ll qs,ll qe){
	if(b>e||b>qe||e<qs){return 0;}
	else if(b>=qs&&e<=qe){return st[i];}
	ll mid=b+(e-b)/2,l=i*2+1,r=i*2+2;
	ll lq=q(b,mid,st,l,qs,qe);
	ll rq=q(mid+1,e,st,r,qs,qe);
	return lq^rq;
	if(lq!=1e9&&rq!=1e9){return (lq>rq)?rq:lq;}
	else if(lq==1e9){return rq;}
	return lq;
}
int main(){
	//cout<<"Ready\n";
	ll n,qe;cin>>n>>qe;
	ll arr[n];
	for(ll i=0;i<n;i++){cin>>arr[i];}
	ll st[4*n];
	build(0,n-1,0,st,arr);
	while(qe--){
		ll typ,qs,qe;
		cin>>qs>>qe;
		cout<<q(0,n-1,st,0,qs-1,qe-1)<<"\n";
		continue;
		cin>>typ>>qs>>qe;
		if(typ==1){
			update(0,n-1,st,0,qs-1,qe);
		}
		else{
			cout<<q(0,n-1,st,0,qs-1,qe-1)<<"\n";
		}
	}
}
