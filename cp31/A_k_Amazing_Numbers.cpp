//  A. k-Amazing Numbers

#include<bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin>>tt;
    while(tt--){
        int n, temp;
        cin>>n;
        unordered_map<int, vector<int>>mp;
        for(int i=0; i<n; i++){
            cin>>temp;
            mp[temp].push_back(i);
        }
        vector<int>ans(n,INT_MAX);
        for(auto i: mp){
            int num= i.first;
            int mx=0;
            for(int j=0; j<i.second.size(); j++){
                if(j==0)mx=max(mx, i.second[j]);
                else mx= max(mx, i.second[j]- i.second[j-1]-1);
            }
            mx= max(mx, n-1-i.second[i.second.size()-1]);
            ans[mx]=min(ans[mx], num);
//             cout<<num<<" "<<mx<<'\n';
        }
        for(int i=0; i<n; i++){
            if(i!=0)ans[i]= min(ans[i], ans[i-1]);
        }
        for(int i=0; i<n; i++){
            if(ans[i]==INT_MAX)cout<<-1<<" ";
            else cout<<ans[i]<<" ";
        }
        cout<<'\n';
    }
    return 0;
}