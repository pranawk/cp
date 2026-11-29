//  B. Chemistry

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
        vector<int>alpha(26,0);
        for(int i=0; i< n; i++)alpha[s[i]-'a']++;
        int oc=0,ec=0;
        for(int i=0; i<26; i++){if(alpha[i]%2==0)ec++;else oc++;}
        if(k>= oc-1)cout<<"YES\n";
        else cout<<"NO\n";
    }
    return 0;
}