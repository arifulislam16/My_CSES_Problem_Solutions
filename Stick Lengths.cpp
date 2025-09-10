#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
  int n;cin>>n;int arr[n];
  for(int i=0;i<n;i++){
    cin>>arr[i];
  }
  sort(arr,arr+n);
  if(n&1){
    // 0 1 2 3 4 5 6
    int pos=n/2;ll tar=arr[pos];
   ll cost=0;
   for(int i=0;i<n;i++){
     cost+=abs(tar-arr[i]);
   }
   cout<<cost;
  }
  else{
    int pos1=n/2;int pos2=pos1-1;
    ll cost1=0,cost2=0,tar1=arr[pos1],tar2=arr[pos2];
    for(int i=0;i<n;i++){
      cost1+=abs(arr[i]-tar1);
      cost2+=abs(arr[i]-tar2);
    }
    cout<<min(cost1,cost2);
  }
}