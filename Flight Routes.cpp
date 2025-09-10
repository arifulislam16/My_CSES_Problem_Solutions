#include<iostream>
#include<vector>
#include<queue>
#include<cstring>
using namespace std;
 
typedef long long ll;
#define pii pair<ll,ll>
 
int main(){
  ll n,m,k;cin>>n>>m>>k;
  vector<pair<ll,ll>>g[n+1];
  for(ll i=0;i<m;i++){
    ll u,v,wt;cin>>u>>v>>wt;
    g[u].push_back({v,wt});
  }
  ll visit[n+1];
  for(ll i=0;i<=n;i++){visit[i]=0;}
  priority_queue<pii,vector<pii>,greater<pii>>pq;
  pq.push({0,1});
 // visit[1]++;
  while(pq.size()>0&&visit[n]<k){
    pii p=pq.top();pq.pop();
    ll u=p.second,d=p.first;
    if(u==n){cout<<d<<" ";}
    visit[u]++;
    if(visit[u]<=k){
      for(pii p:g[u]){
        ll v=p.first,cost=p.second;
        pq.push({d+cost,v});
        //visit[v]++;
      }
    }
  }
}