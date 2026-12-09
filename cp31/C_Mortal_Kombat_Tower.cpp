//  C. Mortal Kombat Tower

#include<bits/stdc++.h>

using namespace std;

int n;
int dp[200005][2];
int solve(int ii, bool fl, vector<int>&a){
    if(ii>=n)return 0;
    if(dp[ii][fl]!=-1)return dp[ii][fl];
    if(fl==false){
        return dp[ii][fl]= min(solve(ii+1, fl^1, a), solve(ii+2, fl^1,a));
    }
    return dp[ii][fl]=min((a[ii]==1 ) + solve(ii+1, fl^1, a),
        (a[ii]==1 )+(ii+1<n && a[ii+1]==1 )
        +solve(ii+2, fl^1, a));

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin>>tt;
    while(tt--){
        cin>>n;
        vector<int>a(n);
        for(int i=0; i<n; i++){cin>>a[i];for(int j=0; j<2; j++)dp[i][j]=-1;}
        cout<<solve(0,true, a)<<'\n';
    }
    return 0;
}