#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n,k;
        string s;
        cin>>n>>k;
        cin>>s;
        vector<ll>v(n,0);
        for(int i=0;i<n;i++)v[i]=i+1;
        ll l0=-1;
        ll i=0;
        ll j=k-1;
        string ans;
        for(int d=k-1;d>=0;d--){
            if(s[d]=='0'){
                l0=d;
                break;
            }
        }
        while(j<n&&i<=j){
            if(s[j]=='1'){
                if(l0>=i){
                    swap(v[j],v[l0]);
                }
                else{
                    ans="NO";
                    break;
                }
            }
            else{
                l0=j;
            }
            i++;
            j++;
        }
        if(ans=="NO"){
            cout<<ans<<endl;
            continue;
        }
        else{
            cout<<"YES"<<endl;
            for(int i=0;i<n;i++){
                cout<<v[i]<<" ";
            }
            cout<<endl;
        }
    }
}