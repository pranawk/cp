//  C. Factorials and Powers of Two

#include<bits/stdc++.h>

using namespace std;

int two_p(long long a){
    int cn=0;
    int ii=0;
    while((1ll<<ii)<=a){
        if(((1ll<<ii) & a )!=0)cn++;
        ii++;
    }
    return cn;
}
int solve(long long a, long long div, int ii){
    long long num= div*ii;
    if(num<= a){
        return min(solve(a, num, ii+1), 1+ solve(a-num, num, ii+1));
    }
    else return two_p(a);
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin>>tt;
    while(tt--){
        long long n;
        cin>>n;
        int ans= solve(n, 2ll, 3);
        cout<<ans<<'\n';
    }
    return 0;
}