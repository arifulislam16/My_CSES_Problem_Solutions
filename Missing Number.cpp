#include<bits/stdc++.h>
using namespace std;
//#define ll unsinged long long
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(0);
unsigned long long n;
  // ll n;
 cin >>n;
 std::vector<unsigned long long int >v ;
//unsigned long long  arr[n];
 for(unsigned long long  i=0;i<n;i++){
 	unsigned long long num;
 	cin>>num;
 	v.push_back(num);
 }
//int s=sizeof(arr)/sizeof(arr[0]);
sort(v.begin(),v.end());
unsigned long long int i=1;
while(i<=n){
	if(binary_search(v.begin(),v.end(),i)){
	  i++;
	}
	else{
		cout<<i;
		break;
	}
}
 
 
return 0;
