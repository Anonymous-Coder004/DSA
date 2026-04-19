#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int zigZagArrays(int n, int l, int r) {
    int m=r-l+1;
    int mod=1000000007;
    vector<vector<int>>up(n+1,vector<int>(m,0));
    vector<vector<int>>down(n+1,vector<int>(m,0));
    for(int x=0;x<m;x++){
        for(int y=0;y<m;y++){
            if(x==y)continue;
            if(x<y)up[2][y]=(up[2][y]+1)%mod;
            else down[2][y]=(down[2][y]+1)%mod;
        }
    }
    for(int i=3;i<=n;i++){
        vector<int>preup(m+1,0),predown(m+1,0);
        for(int v=0;v<m;v++){
            preup[v+1]=(preup[v]+up[i-1][v])%mod;
            predown[v+1]=(predown[v]+down[i-1][v])%mod;
        }
        for(int y=0;y<m;y++){
            up[i][y]=predown[y]%mod;
            down[i][y]=(preup[m]-preup[y+1]%mod+mod)%mod;
        }
    }
    long long ans=0;
    if(n==1){
        ans=m;
    }
    else {
        for(int y=0;y<m;y++){
            ans=(ans+up[n][y]+down[n][y])%mod;
        }
    }
    return ans;
}
int main(){
    cout<<zigZagArrays(3,1,3);
}