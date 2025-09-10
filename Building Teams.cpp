#include<bits/stdc++.h>
using namespace std;
#define pb push_back
int main(){
	//cout<< "ready\n";
	int n,e;cin>>n>>e;vector<int>g[n+1];
	bool visit[n+1]={false};
	int ans[n+1]={0};
	for(int i=0;i<e;i++){int u,v;cin>>u>>v;g[u].pb(v);g[v].pb(u);}
    bool ok=true;
	int color[n+1]={0};
	for(int i=1;i<=n;i++){
		if(!visit[i]){
			visit[i]=true;color[i]=1;
			queue<int>q;q.push(i);
			while(!q.empty()){
				int t=q.front();q.pop();
				for(auto &v:g[t]){
					if(!visit[v]){
						color[v]=1-color[t];q.push(v);visit[v]=true;
					}
					else if(color[v]==color[t]){ok=false;break;}
				}
			}
		}
		if(!ok){cout<< "IMPOSSIBLE";return 0;}
	}
	for(int i=1;i<=n;i++){cout<<color[i]+1<< " ";}
}