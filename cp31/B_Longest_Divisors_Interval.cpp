//  B. Longest Divisors Interval

#include<bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin>>tt;
    while(tt--){
        long long n;
        cin>>n;
        long long ii=1;
        while(1){
            if(n%ii!=0)break;
            ii++;
        }
        cout<<ii-1<<'\n';
    }
    return 0;
}