//  D. Zero Quantity Maximization

#include<bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    vector<int>a(n),b(n);
    for(int i=0; i<n; i++)cin>>a[i];
    for(int i=0; i<n; i++)cin>>b[i];
    int ag=0;
    map< pair<int,int>, int>mp;
    for(int i=0; i<n; i++){
        if(a[i]<0){
            a[i]*=-1;
            b[i]*=-1;
        }
        int gc= gcd(a[i],b[i]);
        if(a[i]!=0 && b[i]!=0)mp[{a[i]/gc, b[i]/gc}]++;
        else if(a[i]==0 && b[i]==0)ag++;
        else if(b[i]==0)mp[{0,0}]++;
    }
    int ans=0;
    for(auto i: mp)ans=max(ans, i.second);
    cout<< ans+ag;
    return 0;
}