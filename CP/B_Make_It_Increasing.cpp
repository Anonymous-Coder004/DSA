#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        ll c=0;
        for(int i=n-2;i>=0;i--){
            while(v[i]>=v[i+1]&&v[i]>0){
                c++;
                v[i]=v[i]/2;
            }
            if(v[i]==v[i+1]){
                c=-1;
                break;
            }
        }
        cout<<c<<endl;

    }
}