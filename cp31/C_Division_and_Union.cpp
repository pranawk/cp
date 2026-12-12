//  C. Division and Union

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
        vector<pair<int,pair<int,int>>>a(n);
        for(int i=0; i<n; i++){
            cin>>a[i].first>>a[i].second.first;
            a[i].second.second=i;
        }
        sort(a.begin(),a.end());
        bool fl=false;
        int mxr=a[0].second.first;
        vector<bool>grp(n,false);
        for(int i=0; i<n; i++){
            if(a[i].first>mxr){fl=true; break;}
            mxr= max(mxr, a[i].second.first);
            grp[a[i].second.second]=true;
        }
        if(fl==true){
            for(int i=0; i<n; i++)cout<<(grp[i]==true ? "1 " : "2 ");
            cout<<'\n';
        }
        else cout<<"-1\n";
    }
    return 0;
}