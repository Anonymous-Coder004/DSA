#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        ll n=s.size();
        vector<ll>v(2,0);
        ll ans=0;
        for(int i=0;i<n;i++){
            if(s[i]=='0')v[0]++;
            else v[1]++;
        }
        for(int i=0;i<n;i++){
            if(s[i]=='0'){
                if(v[1]>0)v[1]--;
                else{
                    ans+=v[0];
                    break;
                }
            }
            else{
                if(v[0]>0)v[0]--;
                else {
                    ans+=v[1];
                    break;
                }
            }
        }
        cout<<ans<<endl;
    }
}