#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int maxProductPath(vector<vector<int>>& grid) {
    int n=grid.size();
    int m=grid[0].size();
    vector<vector<int>>dp1(n,vector<int>(m)); //used to store cur max 
    vector<vector<int>>dp2(n,vector<int>(m));//used for cur min ...refer 152 leetcode
    dp1[0][0]=dp2[0][0]=grid[0][0];
    for(int i=1;i<m;i++){
        dp1[0][i]=dp2[0][i]=dp1[0][i-1]*grid[0][i];
    }
    for(int i=1;i<n;i++){
        dp1[i][0]=dp2[i][0]=dp1[i-1][0]*grid[i][0];
    }
    for(int i=1;i<n;i++){
        for(int j=1;j<m;j++){
            int val=grid[i][j];
            int p=dp1[i-1][j]*val;
            int q=dp2[i-1][j]*val;
            int r=dp1[i][j-1]*val;
            int s=dp2[i][j-1]*val;
            dp1[i][j]=max({p,q,r,s});
            dp2[i][j]=min({p,q,r,s});
        }
    }
    if(dp1[n-1][m-1]<0)return -1;
    return dp1[n-1][m-1]%(1000000007);
}
int main(){
    vector<vector<int>>v={{1,2},{3,4}};
    cout<<maxProductPath(v);
}