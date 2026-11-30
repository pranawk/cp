//  E. Block Sequence

#include<bits/stdc++.h>

using namespace std;
int dp[200001];
int n;
int solve(int ii , vector<int>&a ){
    if(ii==n)return 0;
    if(dp[ii]!=-1)return dp[ii];
    if(ii+ a[ii] +1 >n)return dp[ii]= 1+ solve(ii+1,a);
    return dp[ii]= min(1+solve(ii+1,a), solve(ii+a[ii]+1, a));
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin>>tt;
    while(tt--){
        cin>>n;
        for(int i=0; i<n+1; i++)dp[i]=-1;
        vector<int>arr(n);
        for(int i=0; i<n; i++)cin>>arr[i];
        cout<<solve(0, arr)<<'\n';
    }
    return 0;
}