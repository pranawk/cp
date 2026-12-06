//  B. Comparison String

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
        string s;
        cin>>s;
        int mcn=0,cn=0;
        for(int i=0; i<n; i++){
            if(i!=0 && s[i]!=s[i-1]){
                mcn=max(mcn,cn);
                cn=1;
            }
            else cn++;
        }
        mcn=max(mcn,cn);
        cout<<mcn+1<<'\n';
    }
    return 0;
}