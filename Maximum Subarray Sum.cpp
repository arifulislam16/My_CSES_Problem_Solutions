#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct node{
  ll pre,suff,mx,total;
};
ll getmax(ll a,ll b){
  if(a>b){return a;}
  return b;
}
void getcals(node &l,node&r,node &i){
  i.pre=getmax(l.pre,getmax(l.total,l.total+r.pre));
  i.suff=getmax(r.suff,getmax(r.total,r.total+l.suff));
  i.total=l.total+r.total;
  i.mx=getmax(l.mx,getmax(r.mx,getmax(l.total,getmax(r.total,getmax(i.pre,getmax(i.suff,i.total))))));
  i.mx=getmax(l.suff+r.pre,getmax(i.pre,getmax(i.suff,i.total)));
  return;
}
void build(int b,int e,int arr[],node st[],int i){
  if(b>e){return ;}
  else if(b==e){
    st[i].pre=st[i].suff=st[i].mx=st[i].total=arr[b];return;
  }
  int mid=b+(e-b)/2,l=i*2+1,r=i*2+2;
  build(b,mid,arr,st,l);
  build(mid+1,e,arr,st,r);
  getcals(st[l],st[r],st[i]);
}
int main(){
  int n;cin>>n;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
  ll mx=arr[0],total=arr[0];
  for(int i=1;i<n;i++){
    mx=getmax(arr[i],mx+arr[i]);
    total=getmax(mx,total);
  }
  cout<<total;
}