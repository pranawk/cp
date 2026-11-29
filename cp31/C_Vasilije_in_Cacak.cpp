//  C. Vasilije in Cacak

#include<bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin>>tt;
    while(tt--){
        long long n,k,x;
        cin>>n>>k>>x;
        long long mns,mxs;
        mns= k*(k+1)/2;
        mxs= n*(n+1)/2-((n-k)*(n-k+1)/2);
        if(x>=mns && x<= mxs)cout<<"YES\n";
        else cout<<"NO\n";
    }
    return 0;
}