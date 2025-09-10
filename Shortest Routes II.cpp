#include<bits/stdc++.h>
using namespace std;
#define inff LLONG_MAX-100
#define pb push_back
typedef long long ll;
int main(){
	//cout<< "ready\n";
	int n,e,q;cin>>n>>e>>q;
	ll dis[n+1][n+1];
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			if(i==j){dis[i][j]=0;}
			else{dis[i][j]=inff;}
		}
	}
	for(int i=0;i<e;i++){
		ll u,v,wt;cin>>u>>v>>wt;
		dis[u][v]=min(dis[u][v],wt);dis[v][u]=min(dis[v][u],wt);
	}
	for(int k=1;k<=n;k++){
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
			if(dis[i][j]>dis[i][k]+dis[k][j]&&	dis[i][k]!=inff&&dis[k][j]!=inff){
				dis[i][j]=dis[i][k]+dis[k][j];
			}
			}
		}
	}
	while(q--){
		int u,v;cin>>u>>v;
		if(dis[u][v]>=inff){cout<<-1<< '\n';}
		else{cout<<dis[u][v]<< "\n";}
	}
}