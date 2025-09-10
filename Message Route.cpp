#include<bits/stdc++.h>
using namespace std;
#define pb emplace_back
int main(){
	//cout<< "ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n,e;cin>>n>>e;vector<int>g[n+1];
	bool visit[n+1]={false};int par[n+1];par[1]=1;
	for(int i=0;i<e;i++){int u,v;cin>>u>>v;g[u].pb(v);g[v].pb(u);}
	visit[1]=true;int k=0;
	queue<pair<int,int>>q;q.push({1,1});
	while(!q.empty()){
		auto t=q.front();q.pop();int u=t.first,stemp=t.second;
		if(u==n){k=stemp;break;}
		for(auto &v:g[u]){
			if(!visit [v]){q.push({v,stemp+1});visit[v]=true;
			par[v]=u;
			}
		}
	}
	if(k==0){cout<< "IMPOSSIBLE";return 0;}
	vector<int>v;
	int tmp=n;v.pb(n);
	while(par[tmp]!=tmp){
		tmp=par[tmp];v.pb(tmp);
	}
	reverse(v.begin(),v.end());cout<<v.size()<< "\n";
	for(auto & i:v){cout<<i<< " ";}
	///cout<< "IMPOSSIBLE";return 0;
}