//  A. Youmu Konpaku and the Duel

#include<bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin>>tt;
    while(tt--){
        int n;
        cin>>n;
        int nn=n;
        int ii=1;
        int ans=INT_MAX, ca;
        for(int i=1; i<=200; i++){
            ca=i;
            ii=i;
            nn=n;
            while(nn>0){
                nn-=ii;
                ii--;
                ca++;
            }
            ans=min(ans, ca);
        }
        cout<<ans-1<<'\n';
    }
    return 0;
}