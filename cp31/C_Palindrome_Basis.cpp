//  C. Palindrome Basis

#include<bits/stdc++.h>

using namespace std;
bool isPal(int i){
    string s= to_string(i);
    int l=0,r=s.size()-1;
    while(l<r){
        if(s[l]!=s[r])return false;
        l++;r--;
    }
    return true;
}
int dp[40001][500];
vector<int>pals;
const int MOD= 1000000007;
int solve(int ii, int min_cap_index){
    if(min_cap_index >= pals.size())return 0;
    if(ii<0)return 0;
    if(ii==0)return 1;
    if(dp[ii][min_cap_index]!=-1)return dp[ii][min_cap_index];
    return dp[ii][min_cap_index]= (solve(ii, min_cap_index+1) + solve(ii-pals[min_cap_index], min_cap_index))%MOD;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin>>tt;
    int ii=0;
    for(int i=1; i<=40000; i++)if(isPal(i))pals.push_back(i);
    for(int i=0; i<40001; i++){
        for(int j=0; j<500; j++)dp[i][j]=-1;
    }
    while(tt--){
        int n;
        cin>>n;
        cout<<solve(n,0)<<'\n';
    }
    return 0;
}