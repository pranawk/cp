//  A. Jellyfish and Undertale

#include<bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin>>tt;
    while(tt--){
        int a,b,n;
        cin>>a>>b>>n;
        vector<int>aa(n);
        for(int i=0; i<n; i++)cin>>aa[i];
        sort(aa.begin(),aa.end());
        long long ans=b;
        for(int i=0; i<n; i++){
            if(aa[i]>=a)ans+=a-1;
            else ans+=aa[i];
        }
        cout<<ans<<'\n';
    }
    return 0;
}