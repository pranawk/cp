//  B. Count Subrectangles

#include<bits/stdc++.h>

using namespace std;
int gv(vector<int>&a, int mn){
    int cn=0, cr=0;
    for(int i=0; i<a.size(); i++){
        if(a[i]==1)cr++;
        else{
            if(cr>=mn)cn+=(cr-mn+1);
            cr=0;
        }
    }
    if(cr>=mn)cn+=(cr-mn+1);
    return cn;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m,k;
    cin>>n>>m>>k;
    vector<int>a(n),b(m);
    for(int i=0; i<n; i++)cin>>a[i];
    for(int i=0; i<m; i++)cin>>b[i];
    long long ans=0;
    int i;
    for(i=1; i*i< k; i++){
        if(k%i==0){
            int f= k/i, s= k/f;
            ans+=(1ll*gv(a, f)* gv(b,s));
            ans+=(1ll*gv(b, f)* gv(a,s));
        }
    }
    if(i*i==k){
        int f= k/i, s= k/f;
        ans+=(1ll*gv(a, f)* gv(b,s));
    }
    cout<<ans<<'\n';
    return 0;
}