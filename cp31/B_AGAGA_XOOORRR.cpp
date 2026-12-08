//  B. AGAGA XOOORRR

#include<bits/stdc++.h>

using namespace std;
void solve(long long num, vector<int>&count){
    int ii=0;
    while((1ll<<ii)<=num){
        if(((1ll<<ii)&num)!=0)count[ii]++;
        ii++;
    }
}
int gcd(int a, int b){
    if(a==0)return b;
    return gcd(b%a, a);
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin>>tt;
    while(tt--){
        int n;
        cin>>n;
        vector<int>count(31,0);
        long long num;
        for(int i=0; i<n; i++){
            cin>>num;
            solve(num, count);
        }
        bool fl=true;
        int gc=0;
        for(int i=0; i<31; i++){
//             cout<<count[i]<<" ";
            if(count[i]!=0 && gc==0)gc=count[i];
            else if(count[i]!=0)gc= gcd(gc, count[i]);
        }
//         cout<<gc;
        cout<<((gc!=1) ? "YES" : "NO")<<'\n';
    }
    return 0;
}