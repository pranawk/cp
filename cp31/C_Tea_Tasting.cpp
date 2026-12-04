//  C. Tea Tasting

#include<bits/stdc++.h>

using namespace std;

int n;
void pity(vector<long long> & ps, vector<long long>&ans, vector<int>&cc, int sum, int l){
    int r=n-1;
    int st=l;
    long long ss=0;
    if(l!=0)ss=ps[l-1];
    if (ps[l] - ss > sum) {
        ans[l] += sum;
        return;
    }
    while(l<r){
        int mid= l+(r-l+1)/2;
        if(ps[mid] -ss > sum)r=mid-1;
        else l= mid;
    }
//     cout<<sum<<" "<<ps[l]<<'\n';
    if(l+1<n)ans[l+1]+= sum-ps[l]+ss;
    cc[l]++;
    if(st>0)cc[st-1]--;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin>>tt;
    while(tt--){
        cin>>n;
        vector<int>a(n),b(n);
        for(int i=0; i<n; i++)cin>>a[i];
        for(int i=0; i<n; i++)cin>>b[i];
        vector<long long>ps(n);
        for(int i=0; i<n; i++){
            if(i==0)ps[i]=b[i];
            else ps[i]= ps[i-1]+b[i];
        }
        vector<long long>ans(n,0);
        vector<int>cc(n,0);
        for(int i=0; i<n; i++){
            pity(ps, ans, cc, a[i], i);
        }
        for(int i=n-2; i>=0; i--){
            cc[i]+=cc[i+1];
        }
        for(int i=0; i<n; i++){
            ans[i]+= 1ll*b[i]*cc[i];
//             cout<<cc[i]<<" ";
            cout<<ans[i]<<" ";
        }
        cout<<'\n';
    }
    return 0;
}