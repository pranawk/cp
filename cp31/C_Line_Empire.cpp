//  C. Line Empire

#include<bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin>>tt;
    while(tt--){
        int n,a,b;
        cin>>n>>a>>b;
        vector<int>x(n);
        for(int i=0; i<n; i++)cin>>x[i];
        long long ans=0;
        int pv=0;
        for(int i=0; i<n; i++){
            ans+= 1ll*b*(x[i]-pv);
            if(1ll*(n-i-1)*(x[i]-pv)*b > 1ll*a*(x[i]-pv)){
                ans+= 1ll*a*(x[i]-pv);
                pv= x[i];
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}