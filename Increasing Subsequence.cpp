#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
#define pb push_back
int getpos(vector<int>&v,int val){
  int l=0,r=v.size()-1;
  while(l<=r){
    int mid=l+(r-l)/2;if(v[mid]==val){return mid;}
    else if(v[mid]<val){l=mid+1;}else{r=mid-1;}
  }
  return l;
}
int main(){
  ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
  int n;cin>>n;int arr[n];for(int i=0;i<n;i++){cin>>arr[i];}
  std::vector<int>v;map<int,int>mp;
  for(int i=0;i<n;i++){
   // if(mp.find(arr[i])!=mp.end()){continue;}
    if(v.empty()||arr[i]>v[v.size()-1]){v.pb(arr[i]);mp[arr[i]]=1;}
    else{
      int pos=getpos(v,arr[i]);v[pos]=arr[i];
    }
  }
  cout<<(int)v.size();
  //for(auto &i:v){cout<<i<<" ";}
  return 0;
}