//  B. Eastern Exhibition

#include<bits/stdc++.h>

using namespace std;
// int sol(vector<int>&a, int num){
//     int sum=0;
//     for(int i=0; i<a.size(); i++) sum+= abs(num-a[i]) ;
//     return sum;
// }
// int solve(vector<int>&a, int n){
//     int l=a[0] , r=a[n-1];
//     while(l<r){
//         int mid= l+(r-l+1)/2;
//         if(sol(a, mid-1) < sol(a, mid)) r= mid-1;
//         else l=mid;
//     }
//     int aa= sol(a,l);
//     int bb= sol(a,l-1);
//     int cc= sol(a, l+1);
//     int dd= sol(a, l-2);
//     int ee= sol(a, l+2);
//     int mn= min(aa,min(bb,min(cc,min(dd,ee))));
//     int sum=0;
//     if(aa==mn)sum++;
//     if(bb==mn)sum++;
//     if(cc==mn)sum++;
//     if(dd==mn)sum++;
//     if(ee==mn)sum++;
//     return sum;
// }
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin>>tt;
    while(tt--){
        int n;
        cin>>n;
        vector<int>x(n),y(n);
        for(int i=0; i<n; i++)cin>>x[i]>>y[i];
//         for(int i=0; i<n; i++)cin>>y[i];
        sort(x.begin(),x.end());
        sort(y.begin(),y.end());
        cout<<1ll*(x[(n)/2]-x[(n-1)/2]+1) * abs(y[(n)/2]- y[(n-1)/2]+1)<<'\n';
    }
    return 0;
}