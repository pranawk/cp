//  B. Diverse String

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
        int c1=0,c0=0;
        for(int i=0; i<n; i++){
            if(s[i]=='0')c0++;
            else c1++;
        }
        if(c1>c0){
            c1+= min(c0, k);
            c0-= min(c0, k);
        }
        else{
            c0+= min(c1, k);
            c1-= min(c1, k);
        }
        cout<< 1ll*c1*(c1+1)/2 + 1ll*c0*(c0+1)/2 +1<<'\n';
    }
    return 0;
}