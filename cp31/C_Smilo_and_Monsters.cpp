//  C. Smilo and Monsters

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
        sort(a.begin(),a.end());
//         for(int i=0; i<n; i++)cout<<a[i]<<" ";
        int l=0, r=n-1;
        long long ans=0;
        int x=0;
        while(l<r){
            while(l<r && x<a[r]){
                if(a[l]+x <=a[r]){x+=a[l]; ans+=a[l]; l++;}
                else{ans+= a[r]-x; a[l]-= a[r]-x; x= a[r];}
            }
            if(x==a[r]){ans+=1; x=0; r--;}
            else{
                ans+=(a[r]+1-x)/2 +1;
                r--;
            }
        }
        if(l==r){
            if(a[l]<=2)ans+=a[l];
            else ans+=(a[l]+1-x)/2 +1;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
// x+y<= p-y
// x+2y <= p
// 2y <= p-x
// y <= (p-x)/2