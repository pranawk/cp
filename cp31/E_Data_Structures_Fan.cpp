//  E. Data Structures Fan

#include<bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin>>tt;
    while(tt--){
        int n;
        cin>>n;
        vector<int>a(n);
        for(int i=0; i<n; i++)cin>>a[i];
        string s;
        cin>>s;
        int X0=0, X1=0;
        vector<int>prefix_xor(n);
        for(int i=0; i<n; i++){
            if(s[i]=='1')X1^=a[i];
            else X0^=a[i];
            if(i==0)prefix_xor[i]=a[i];
            else prefix_xor[i]= prefix_xor[i-1]^a[i];
        }
        int q;
        cin>>q;
        while(q--){
            int t_p;
            cin>>t_p;
            if(t_p==1){
                int l,r;
                cin>>l>>r;
                int val= prefix_xor[r-1];
                if(l-2>=0) val^= prefix_xor[l-2];
                X0^= val;
                X1^= val;
            }
            else{
                int x;
                cin>>x;
                if(x==0)cout<<X0<<" ";
                else cout<<X1<<" ";
            }
        }
        cout<<'\n';
    }
    return 0;
}