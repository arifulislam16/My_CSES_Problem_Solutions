#include<bits/stdc++.h>
using namespace std;
#define pb push_back
void dfs(int u,bool visit[],vector<int>g[]){
	visit[u]=true;
	for(auto &v:g[u]){
		if(!visit[v]){dfs(v,visit,g);}
	}
}
int main(){
	//cout<< "ready\n";
	int n,e;cin>>n>>e;vector<int>g[n+1];
	for(int i=0;i<e;i++){int u,v;cin>>u>>v;g[u].pb(v);g[v].pb(u);}
    vector<int>v;bool visit[n+1];memset(visit,false,sizeof(visit));
	for(int i=1;i<=n;i++){
		if(!visit[i]){
			v.pb(i);dfs(i,visit,g);
		}
	}
 	cout<<v.size()-1<< "\n";
	int i=0;
	while(i<v.size()-1){
		cout<<v[i]<< " "<<v[i+1]<< "\n";i++;
	}
}