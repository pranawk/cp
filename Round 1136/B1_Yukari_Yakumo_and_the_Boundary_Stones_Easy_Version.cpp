//  B1. Yukari Yakumo and the Boundary Stones (Easy Version)

#include<bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tt;
    cin>>tt;
    while(tt--){
        int x,y,m;
        cin>>x>>y>>m;
        string s;
        cin>>s;
        int ans=0;
        for(int i=0; i<m; i++){
            ans=max(ans,x+y);
            if(x+y==0)break;
            if(s[i]=='-'){
                if(y>1){
                    x++;
                    y--;
                }
                else if(x>0)x--;
                else if(y>0){
                    x++;
                    y--;
                }
            }
            else{
                 if(y>0)y++;
                 else if(x>0){y++;x--;}
            }
            ans=max(ans,x+y);
        }
        cout<<ans<<'\n';
    }
    return 0;
}