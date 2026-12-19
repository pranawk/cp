//  A. Composite Permutation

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
        if(n<4){cout<<-1<<'\n';continue;}
        else{
            cout<<"4 3 2 1 ";
            for(int i=n; i>4; i--)cout<<i<<" ";
            cout<<'\n';
        }
    }
    return 0;
}