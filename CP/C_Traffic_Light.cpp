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
        ll n;
        char g;
        cin>>n>>g;
        string s;
        cin>>s;
        string s1=s+s;
        ll p=-1,q=-1;
        ll ans=0;
        if(g=='g'){
            cout<<0<<endl;
            continue;
        }
        loop(i,2*n){
            if(s1[i]==g&&q>=p){
                p=i;
            }
            else if(s1[i]=='g'&&p>=0&&p>=q){
                ans=max(ans,i-p);
                q=i;
            }
        }
        cout<<ans<<endl;
    }
}