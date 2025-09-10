#include<iostream>
#include<cstring>
#include<vector>
#include<utility>
#include<queue>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
ll minimum(ll a,ll b){
  if(a<b){return a;}
  return b;
}
ll maximum(ll a,ll b){
  if(a>b){return a;}
  return b;
}
int main(){
  ll n,e;cin>>n>>e;
  vector<pair<ll,ll>>g[n+1];
  for(ll i=0;i<e;i++){
    int u,v,wt;cin>>u>>v>>wt;
    g[u].push_back({v,wt});
  }
   ll dis[n+1],num[n+1],minf[n+1],maxf[n+1];
  for(ll i=0;i<=n;i++){
    dis[i]=1e18;
    num[i]=1;
    maxf[i]=-1e18;
    minf[i]=1e18;
  }
  dis[1]=0;
  num[1]=1;
  maxf[1]=minf[1]=0;
  priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>>pq;
  pq.push({dis[1],1})  ;
  while(pq.size()>0){
    pair<ll,ll>p=pq.top();pq.pop();
    ll u=p.second;
    ll tillcost=p.first;
    if(dis[u]<tillcost){continue;}
    for(pair<ll,ll>tmp:g[u]){
      ll v=tmp.first;
      ll wt=tmp.second;
      num[v]%=mod;
      if(dis[v]>dis[u]+wt){
        dis[v]=dis[u]+wt;
        num[v]=num[u];
        minf[v]=minf[u]+1;
        maxf[v]=maxf[u]+1;
        pq.push({dis[v],v});
      }
      else if(dis[v]==dis[u]+wt){
       // num[v]=(num[v]%mod+num[u]%mod)%mod;
       num[v]=(num[v]%mod+num[u]%mod)%mod;
 
        minf[v]=minimum(minf[v],minf[u]+1);
        maxf[v]=maximum(maxf[v],maxf[u]+1);
      }
    }
  }
  cout<<dis[n]<<" "<<num[n]%mod<<" "<<minf[n]<<" "<<maxf[n];
}
