#include<bits/stdc++.h>
using namespace std;
int main(){
  int n,k;cin>>n>>k;pair<int,int>p[n];
  for(int i=0;i<n;i++){
    cin>>p[i].first;p[i].second=i;
  }
  sort(p,p+n);
  int i=0,j=n-1;
  while(i<j){
    if(p[i].first+p[j].first==k){
      int a=p[i].second+1,b=p[j].second+1;
      if(a>b){swap(a,b);}
      cout<<a<<" "<<b;
      return 0;
    }
    if(p[i].first+p[j].first>k){j--;}
    else if(p[i].first+p[j].first<k){i++;}
  }
  cout<<"IMPOSSIBLE";
}