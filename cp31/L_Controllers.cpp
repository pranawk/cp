//  L. Controllers

#include<bits/stdc++.h>

using namespace std;

int count_plus=0, count_minus=0;

int gcd(int a, int b){
    if(b==0)return a;
    return gcd(b, a%b);
}

void solve(int f, int s){
    long long mn=min(f,s), mx=max(f,s);
    int gc= gcd(f,s);
    mn/=gc; mx/=gc;
    bool flag=false;
    long long mmn=min(count_plus, count_minus), mmx=max(count_plus, count_minus);
//     int l=0, r= mmx/mx;
//     while(l<=r){
//         int mid=l+(r-l)/2;
//         if(mmx- mid*mn == mmn- mid*mx){flag=true; break;}
//         if(mmx- mid*mn > mmn- mid*mx)l=mid+1;
//         else r=mid-1;
//     }
    if(mx!=mn && (((mmx - mmn) * mn)%(mx- mn)== 0)){
        if(((mmx-mmn)*mn)/(mx-mn)<=mmn)flag=true;}
    if(mx+mn>mmx+mmn)flag=false;
    if(mmx==mmn)flag=true;
    cout<<(flag==true ? "YES\n" : "NO\n");
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    string s;
    cin>>s;
    for(int i=0; i<n; i++)s[i]=='+' ? count_plus++ : count_minus++ ;
    int queries;
    cin>>queries;
    while(queries--){
        int first_num, second_num;
        cin>>first_num>>second_num;
        solve(first_num, second_num);
    }
    return 0;
}