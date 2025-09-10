#include<bits/stdc++.h>
using namespace std;
bool inside(int x,int y,int n){
  return x>=0&&x<n&&y>=0&&y<n;
}
int main(){
  int n,q;cin>>n>>q;char grid[n][n];
  for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
      cin>>grid[i][j];
    }
  }
  int ans[n][n];memset(ans,0,sizeof(ans));
  if(grid[0][0]=='*'){ans[0][0]=1;}
  for(int i=1;i<n;i++){
    int res=(grid[0][i]=='*')?1:0;
    ans[0][i]=ans[0][i-1]+res;
  }
  for(int i=1;i<n;i++){
    ans[i][0]=ans[i-1][0]+((grid[i][0]=='*')?1:0);
  }
  for(int i=1;i<n;i++){
    for(int j=1;j<n;j++){
      int res=(grid[i][j]=='*')?1:0;
      ans[i][j]=ans[i][j-1]+ans[i-1][j]+res-ans[i-1][j-1];
    }
  }
  
///  for(int i=0;i<n;i++){
  //  for(int j=0;j<n;j++){cout<<ans[i][j]<< " ";}cout<<'\n';
  //}
  cout<<'\n';
  while(q--){
    int x1,y1,x2,y2;cin>>x1>>y1>>x2>>y2;
    x1-=1,y1-=1,x2-=1,y2-=1;
    int res=0,op1=0,op2=0,op3=0,op4=0;
    if(inside(x2,y2,n)){op1=ans[x2][y2];}
    if(inside(x2,y1-1,n)){op2=ans[x2][y1-1];}
    if(inside(x1-1,y2,n)){op3=ans[x1-1][y2];}
    if(inside(x1-1,y1-1,n)){op4=ans[x1-1][y1-1];}
    res+=op1-op2-op3+op4;
    cout<<res<<'\n';
  }
}