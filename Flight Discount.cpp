#include<iostream>
#include<cstring>
#include<tuple>
#include<vector>
#include<queue>
#include<cmath>
#include<climits>
using namespace std;
typedef long long ll;
ll min(ll a ,ll b){
  if(a<b){return a;}
  return b;
}
int  main(){
  ll n,e;cin>>n>>e;
  vector<pair<ll,ll>>g[n+1];
  for(ll i=0;i<e;i++){
    ll u,v,wt;cin>>u>>v>>wt;
    g[u].push_back({v,wt});
  }
  ll dis[n+1][2];
  for(ll i=0;i<=n;i++){for(ll j=0;j<2;j++){dis[i][j]=1e18;}}
  dis[1][0]=dis[1][1]=0;
  priority_queue<tuple<ll,ll,ll>,vector<tuple<ll,ll,ll>>,greater<tuple<ll,ll,ll>>>pq;
  pq.push({0,1,0});
  while(pq.size()>0){
    ll cost,u,used;
    tie(cost,u,used)=pq.top();pq.pop();
    if(dis[u][used]<cost){continue;}
    for(pair<ll,ll>p:g[u]){
      ll v=p.first;
      ll wt=p.second;
      if(used==0){
        ll ncost=cost+wt/2;
        if(dis[v][1]>ncost){dis[v][1]=ncost;pq.push({ncost,v,1});}
        ncost=cost+wt;
        if(dis[v][0]>ncost){dis[v][0]=ncost;pq.push({ncost,v,0});}
      }
      else{
        ll ncost=cost+wt;
        if(dis[v][1]>ncost){dis[v][1]=ncost;pq.push({ncost,v,1});}
      }
    }
  }
  cout<<min(dis[n][0],dis[n][1]);
}