#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
using namespace std;

int helper(int n,int k,vector<ll>&a,vector<ll>&b){
    vector<pair<ll,ll>>v;
    for(int i=0;i<n;i++){
        v.push_back({b[i],a[i]});
    }
    sort(v.begin(),v.end());
    ll minimum_cost = k;
    ll already_shared = 1;
    for (auto it : v) // n
        {
            ll can_be_shared = it.second;
            ll sharing_cost = it.first;

            if (sharing_cost >= k)
                break;

            if (already_shared + can_be_shared > n)
            {
                minimum_cost += (n - already_shared) * sharing_cost;
                already_shared = n;
                break;
            }
            else
            {
                minimum_cost += can_be_shared * sharing_cost;
                already_shared += can_be_shared;
            }
        }
        minimum_cost += (n - already_shared) * k; 
        return minimum_cost;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n,k;
        cin>>n>>k;
        vector<ll>a(n),b(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>b[i];
        }
        cout<<helper(n,k,a,b)<<endl;
    }
}