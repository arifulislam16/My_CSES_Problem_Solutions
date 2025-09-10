using namespace std;
const int mod=1e9+7;
int main(){
ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
int n;cin>>n;char mat[n][n];
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){cin>>mat[i][j];}}
 int dp[n][n];memset(dp,0,sizeof(dp));
 dp[n-1][n-1]=1;
 if(mat[n-1][n-1]=='*'){cout<<0;return 0;}
 for(int i=n-2;i>=0;i--){
	if(mat[n-1][i]=='*'){break;}
	else{dp[n-1][i]=1;}
 }
 for(int i=n-2;i>=0;i--){
	if(mat[i][n-1]=='*'){break;}
	else{dp[i][n-1]=1;}
 }
 for(int i=n-2;i>=0;i--){
 for(int j=n-2;j>=0;j--){
	if(mat[i][j]=='*'){continue;}
	dp[i][j]=(dp[i+1][j]%mod+dp[i][j+1]%mod)%mod;
 }
 }
 cout<<dp[0][0];
}