#include<bits/stdc++.h>
using namespace std;
#define pb push_back
pair<int,vector<int>>bfs(int u,vector<int>g[],int n){
  bool visit[n+1];memset(visit,false,sizeof(visit));
  vector<int>dis(n+1,0);
  queue<int>q;q.push(u);visit[u]=true;int src=-1;
  while(q.size()>0){
      src=q.front();q.pop();
      for(auto &v:g[src]){
        if(!visit[v]){
          q.push(v);visit[v]=true;
          dis[v]=dis[src]+1;
        }
      }
  }
  return {src,dis};
}
int main(){
  int n;cin>>n;vector<int>g[n+1];
  for(int i=1;i<=n-1;i++){
    int u,v;cin>>u>>v;g[u].pb(v);g[v].pb(u);
  }
  pair<int,vector<int>>tmp=bfs(1,g,n);
  pair<int,vector<int>>t1=bfs(tmp.first,g,n);
  pair<int,vector<int>>t2=bfs(t1.first,g,n);
  vector<int>v1=t1.second,v2=t2.second;
  for(int i=1;i<=n;i++){
    cout<<max(v1[i],v2[i])<< " ";
  }
}