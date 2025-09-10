#include<iostream>
using namespace std;
void build(int b,int e,int i,int arr[],pair<int,int>st[]){
	if(b>e){return ;}
	else if(b==e){st[i]={arr[b],b};
//	cout<<b<<","<<e<<" : "<<st[i].first<<","<<st[i].second<<'\n';
	return ;}
	else{
		int mid=b+(e-b)/2,l=i*2+1,r=i*2+2;
		build(b,mid,l,arr,st);
		build(mid+1,e,r,arr,st);
		if(st[l].first>=st[r].first){st[i]=st[l];}
		else{st[i]=st[r];}
	//	cout<<b<<","<<e<<" : "<<st[i].first<<","<<st[i].second<<"\n";
		return ;
	}
}
void q(int b,int e,int i,pair<int,int>st[],int ned,int arr[],int &ans){
	if(b>e){return ;}
	else if(b==e){
		if(ans==-1){
			if(arr[b]>=ned){
				arr[b]-=ned;
				ans=b+1;
				st[i]={arr[b],b};
			}
		}
 
		//cout<<b<<","<<e<<" : "<<st[i].first<<","<<st[i].second<<'\n';
		return ;
	}
	else{
		int mid=b+(e-b)/2,l=i*2+1,r=i*2+2;
		if(st[i].first<ned){return ;}
		if(st[l].first>=ned){
		//	cout<<"go left\n";
			q(b,mid,l,st,ned,arr,ans);
		}
		else{
			//cout<<"go right\n";
			q(mid+1,e,r,st,ned,arr,ans);}
 
		st[i]=(st[l].first>=st[r].first)?st[l]:st[r];
		//cout<<b<<","<<e<<" : "<<st[i].first<<" ,"<<st[i].second<<'\n';
	}
}
int main(){
	//cout<<"Ready\n";
	int n,h;
	cin>>n>>h;
	int arr[n];
	for(int i=0;i<n;i++){cin>>arr[i];}
	pair<int,int>st[4*n];
//cout<<"build starts\n";
	build(0,n-1,0,arr,st);
	//cout<<"build ends \n";
	int need[h];
	for(int i=0;i<h;i++){cin>>need[i];}
	for(int i=0;i<h;i++){
		int ans=-1;
	//	cout<<"query starts for "<<need[i]<<"\n";
		q(0,n-1,0,st,need[i],arr,ans);
		if(ans==-1){ans=0;}
		cout<<ans<<" ";
	}
}