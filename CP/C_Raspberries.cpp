#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n,k;
        cin>>n>>k;
        vector<int>v(n);
        int even_c=0;
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        int ans=1e9;
        for(int i=0;i<n;i++){
            if(v[i]%2==0)even_c++;
            int x=k-((v[i]%k!=0)?v[i]%k:k);
            ans=min(ans,x);
        }
        if(k==4){
            if(even_c>=2)ans=0;
            else if(even_c==1)ans=min(ans,1);
            else ans=min(ans,2);
        }
        cout<<ans<<endl;
    }
}