//  C. Reimu Hakurei and the Youkai

#include<bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin>>tt;
    while(tt--){
        int n,x;
        cin>>n>>x;
        vector<int>a(n);
        for(int i=0; i<n; i++)cin>>a[i];
        sort(a.begin(),a.end());
        int ans=0;
        int ii= 0;
        int i=0;
        while(i<n-1){
            ans= max(ans, (a[i]+x-1)/x - (i+1));
            i++;
        }
        cout<<ans<<'\n';
    }
    return 0;
}