//  C. K-Complete Word

#include<bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin>>tt;
    while(tt--){
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        int ans=0;
        for(int i=0; i<k/2; i++){
            unordered_map<int,int>mp;
            for(int j=i; j<s.size(); j+=k){
                mp[s[j]]++;
                mp[s[j+k-2*i-1]]++;
            }
            int mx=0;
            for(auto j:mp)mx=max(mx, j.second);
            ans+= (n/k)*2 - mx;
        }
        if(k%2==1){
            unordered_map<int,int>mp;
            for(int j=k/2; j<s.size(); j+=k)mp[s[j]]++;
            int mx=0;
            for(auto j:mp)mx=max(mx, j.second);
            ans+= n/k- mx;
        }
        cout<<ans<<'\n';
    }
    return 0;
}