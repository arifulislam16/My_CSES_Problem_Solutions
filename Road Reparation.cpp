#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
ll  root(ll  a,ll  par[]){
  ll  tmp=a;
  while(tmp!=par[tmp]){
    tmp=par[par[tmp]];
  }
  return tmp;
}
void wunion(ll  a,ll  b,ll  size[],ll  par[]){
  if(size[a]>size[b]){
    par[b]=a;size[a]+=size[b];
  }
  else{
    par[a]=b;size[b]+=size[a];
  }
}
ll  cnt(pair<ll ,pair<ll ,ll >>p[],ll  m,ll  par[],ll  size[]){
  ll  cost=0;
  for(ll  i=0;i<m;i++){
    ll  wt=p[i].first,a=p[i].second.first,
    b=p[i].second.second;
    ll  ra=root(a,par),rb=root(b,par);
    if(ra!=rb){
      wunion(ra,rb,size,par);
      cost+=wt;
    }
  }
  return cost;
}
void dfs(int u,vector<int>g[],bool visit[]){
  visit[u]=true;
  for(auto &v:g[u]){
    if(!visit[v]){
      dfs(v,g,visit);
    }
  }
}
int main(){
  ll  n,m;cin>>n>>m;pair<ll ,pair<ll ,ll >>p[m];
  ll  par[n+1],size[n+1];vector<int>g[n+1];
  for(ll  i=0;i<m;i++){
    ll  u,v,wt;cin>>u>>v>>wt;p[i]={wt,{u,v}};
    g[u].pb(v);g[v].pb(u);
    par[u]=u,par[v]=v;size[u]=size[v]=1;
  }
  sort(p,p+m);bool visit[n+1];
  memset(visit,false,sizeof(visit));
  dfs(1,g,visit);
  int c=0;
  for(int i=1;i<=n;i++){if(!visit[i]){
    cout<<"IMPOSSIBLE\n";return 0;
  }}
  cout<<cnt(p,m,par,size);
}
