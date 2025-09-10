#include<bits/stdc++.h>
using namespace std;
bool visit[1001][1001];
char mat[1001][1001];
bool inside(int i,int j,int n,int m){
	return i>=0&&i<n&&j>=0&&j<m;
}
int dx[4]={1,0,-1,0};int dy[4]={0,1,0,-1};
void cnt(int i,int j,int n,int m){
	visit[i][j]=true;
	for(int k=0;k<4;k++){
		int x=dx[k]+i,y=dy[k]+j;
		if(inside(x,y,n,m)&&mat[x][y]!= '#'&&!visit[x][y]){
			cnt(x,y,n,m);
		}
	}
}
int main(){
	//cout<< "ready\n";
	ios_base::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	memset(visit,false,sizeof(visit));
	int n,m;cin>>n>>m;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){cin>>mat[i][j];}
	}
	int ans=0;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			if(!visit[i][j]&&mat[i][j]!= '#'){
				ans+=1;
				cnt(i,j,n,m);
			}
		}
	}
	cout<<ans;
}
