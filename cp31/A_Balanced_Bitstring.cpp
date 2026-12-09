//  A. Balanced Bitstring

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
        bool fl=true;
        for(int i=0; i<k; i++){
            int ii=i;
            char gg='2';
            while(ii<n){
                if(gg=='2' && s[ii]!='?'){
                    gg= s[ii];
                }
                if(s[ii]!= gg && s[ii]!='?')fl=false;
                ii+=k;
            }
            if(fl==false){break;}
            ii=i;
            while(ii<n){s[ii]= gg; ii+=k;}
        }
        int c1=0, c0= 0;
        for(int i=0; i<k; i++){
            if(s[i]=='0')c0++;
            else if(s[i]=='1')c1++;
        }
        cout<<((fl==true && c0<= k/2 && c1<= k/2) ?"YES\n" :"NO\n");
    }
    return 0;
}