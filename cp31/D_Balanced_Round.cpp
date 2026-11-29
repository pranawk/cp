//  D. Balanced Round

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
        vector<int>a(n);
        for(int i=0; i<n; i++)cin>>a[i];
        sort(a.begin(),a.end());
        int mx=0,cm=1;
        for(int i=0; i<n ; i++){
            if(i!=0){
                if(a[i]-a[i-1]<=k)cm++;
                else{ mx=max(mx,cm); cm=1;}
            }
        }
        mx=max(mx,cm);
        cout<<n-mx<<'\n';
    }
    return 0;
}