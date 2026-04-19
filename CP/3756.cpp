#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
vector<int> sumAndMultiply(string s, vector<vector<int>>& q) {
    int n=s.size();
    int mod = 1000000007;
    vector<long long>p1(n,0),p2(n,0),p3(n,0),p4(n+1,0);
    vector<int>ans(q.size());
    int c=0;
    for(int i=0;i<n;i++){
        int x=s[i]-'0';
        if(i>0){
            p1[i]+=p1[i-1];
            p2[i]+=p2[i-1];
            p3[i]=p3[i-1];
        }
        if(x>0){p1[i]+=x;p2[i]+=1;p3[i]=((p3[i]*10)%mod+x)%mod;}
    }
    p4[0]=1;
    for (int i = 1; i <= n; i++) {
        p4[i]=(p4[i-1]*10)%mod;
    }
    for(int i=0;i<q.size();i++){
        int l=q[i][0],r=q[i][1];
        long long sum = (p1[r] - (l>0 ? p1[l-1] : 0)) % mod;
        long long x=p3[r];
        int len = p2[r] - (l>0 ? p2[l-1] : 0);
        if(l>0)x=(x-(p3[l-1]*p4[(int)len]%mod)+mod)%mod;
        ans[i]=(int)((x*sum)%mod)%mod;
    }
    return ans;

}
int main(){
    vector<vector<int>>v={{0,7},{1,3},{4,6}};
    string s="10203004";
    vector<int>ans=sumAndMultiply(s,v);
    for(int i=0;i<ans.size();i++)cout<<ans[i]<<" ";
}