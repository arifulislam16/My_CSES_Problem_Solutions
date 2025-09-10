#include<bits/stdc++.h>
using namespace std;
#define pb push_back
void dfs(int u,bool visit[],vector<int>&cur,vector<int>&res,
vector<int>g[],int par[],bool & ok){
	visit[u]=true;cur.pb(u);
	for(auto &v:g[u]){
		if(!visit[v]){
			par[v]=u;dfs(v,visit,cur,res,g,par,ok);
		}
		else if(v!=par[u]){
			if(ok){continue;}
			ok=true;res=cur;res.pb(v);
		}
	}
	cur.pop_back();
}
int main(){
	//cout<< "ready\n";
	ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int n,e;cin>>n>>e;vector<int>g[n+1];
	for(int i=0;i<e;i++){int u,v;cin>>u>>v;g[u].pb(v);g[v].pb(u);}
	bool ok=false;vector<int>cur,res;bool visit[n+1]={false};
	int par[n+1];
	for(int i=1;i<=n;i++){
		if(!visit[i]){
			par[i]=-1;
			dfs(i,visit,cur,res,g,par,ok);
		}
	}
	if(ok){
		int star=res[res.size()-1];vector<int>ans;ans.pb(star);
		for(int i=res.size()-2;i>=0;i--){
			ans.pb(res[i]);if(res[i]==star){break;}
		}
		cout<<ans.size()<< "\n";
		for(auto &i:ans){cout<<i<< " ";}
	}
	else{
		cout<< "IMPOSSIBLE";
	}
}