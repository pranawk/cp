//  A. Powered Addition

#include<bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin>>tt;
    while(tt--){
        int n,temp;
        cin>>n;
        int lmx= INT_MIN;
        int dif=0;
        for(int i=0; i<n; i++){
            cin>>temp;
            lmx= max(lmx, temp);
            dif= max(dif, lmx-temp);
        }
        int ii=0;
        while((1ll<<ii)<= dif)ii++;
        cout<<ii<<'\n';
    }
    return 0;
}