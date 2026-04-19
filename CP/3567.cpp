#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
vector<vector<int>>ans;
void helper(vector<vector<int>>& grid, int k,int x,int y){
    vector<int>chk;
    for(int i=x;i<(x+k);i++){
        for(int j=y;j<(y+k);j++){
            chk.push_back(grid[i][j]);
        }
    }
    int maxi=INT_MAX;
    sort(chk.begin(),chk.end());
    for(int i=1;i<chk.size();i++){
        if(chk[i]==chk[i-1])continue;
        maxi=min(maxi,chk[i]-chk[i-1]);
    }
    if(maxi!=INT_MAX)ans[x][y]=maxi;
}
vector<vector<int>> minAbsDiff(vector<vector<int>>& grid, int k) {
    int m=grid.size();
    int n=grid[0].size();
    ans.resize(m-k+1, vector<int>(n-k+1));
    for(int i=0;i<(m-k+1);i++){
        for(int j=0;j<(n-k+1);j++){
            helper(grid,k,i,j);
        }
    }
    return ans;
}
int main(){
    vector<vector<int>>v={{1,-2,3},{2,3,5}};
    vector<vector<int>>ans=minAbsDiff(v,2);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}