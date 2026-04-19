#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
const ll MOD = 1e9+7;
using namespace std;
vector<int> successfulPairs(vector<int>& s, vector<int>& p, long long success) {
    sort(p.begin(),p.end());
    int n=s.size();
    int m=p.size();
    vector<int>ans(n,0);
    for(int i=0;i<n;i++){
        long long x = (success + s[i] - 1) / s[i]; //long long x=ceil((float)success/s[i]); ka better alternative
        auto it=lower_bound(p.begin(),p.end(),x);
        if(it!=p.end()){
            int ind=it-p.begin();
            ans[i]=m-ind;
        }
    }
    return ans;
}
int main(){
    vector<int>s={5,1,3};
    vector<int>p={1,2,3,4,5};
    long long res=7;
    vector<int>ans=successfulPairs(s,p,res);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}