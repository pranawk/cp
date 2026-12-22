//  A. Problem from Dolgoderevenskoye

#include<bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin>>tt;
    while(tt--){
        long long a;
        cin>>a;
        if(a%2==1 || a%4==0)cout<<"Yes\n";
        else cout<<"No\n";
    }
    return 0;
}