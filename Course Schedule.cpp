#include<iostream>
#include<vector>
#include<queue>
#include<cstring>
using namespace std;
int main(){
  int n,m;cin>>n>>m;
  vector<int>g[n+1];
  int ind[n+1]={0};
  for(int i=0;i<m;i++){
    int u,v;cin>>u>>v;
    g[u].push_back(v);
    ind[v]++;
  }
  queue<int>q;
  for(int i=1;i<=n;i++){
    if(ind[i]==0){q.push(i);}
  }
  vector<int>res;
  while(q.size()){
    int cur=q.front();q.pop();
    res.emplace_back(cur);
   // cout<<cur<<" ";
    for(int nxt:g[cur]){
      ind[nxt]-=1;
      if(ind[nxt]==0){q.push(nxt);}
    }
  }
  if(res.size()==n){
    for(int i:res){cout<<i<<" ";}
  }
  else{
    cout<<"IMPOSSIBLE";
    
  }
}
