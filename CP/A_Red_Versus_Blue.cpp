#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n,r,b;
        cin>>n>>r>>b;
        ll rem=r%(b+1);
        ll x=r/(b+1);
        string s="";
        while(r>0){
            s.append(x,'R');
            r=r-x;
            if(rem>0){
                s=s+'R';
                r--;
                rem--;
            }
            if(b>0){
                s=s+'B';
                b--;
            }
        }
        cout<<s<<endl;
    }
}