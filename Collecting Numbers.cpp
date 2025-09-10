#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
   /*
     4  2  1  5  3 
     5  4 1 2 3 
     1  1 1 0 0
     1 2 3 4 5
     1 0 0 0 0 
     1 2 3 8 7 4 6 5 
     1 0 0 1 1 0 1 0
  */   
    int n;cin>>n;int arr[n+2];
    for(int i=1;i<=n;i++){cin>>arr[i];}
    vector<bool>v(n+10,false);int cnt=1;
    v[arr[1]]=true;
    for(int i=2;i<=n;i++){
      if(v[arr[i]-1]){v[arr[i]]=true;}
      else{
        v[arr[i]]=true;cnt+=1;
      }
    }
    cout<<cnt;
     
}