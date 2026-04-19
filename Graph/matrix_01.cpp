#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
    int m=mat.size();
    int n=mat[0].size();
    int dx[]={1,-1,0,0};
    int dy[] = {0, 0, 1, -1};
    int x=0;
    vector<vector<int>>ans(m,vector<int>(n,0));
    queue<pair<pair<int,int>,int>>qu;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(mat[i][j]==0){
                qu.push({{i,j},0});
            }
            if(mat[i][j]==1)x++;
        }
    }
    if(x==0)return mat;
    while(!qu.empty()){
        int s=qu.size();
        for(int i=0;i<s;i++){
            int p=qu.front().first.first;
            int q=qu.front().first.second;
            int val=qu.front().second;
            qu.pop();
            for(int d=0;d<4;d++){
                int ni=p+dx[d];
                int nj=q+dy[d];
                if(ni >= 0 && ni < m && nj >= 0 && nj < n &&mat[ni][nj]==1&&ans[ni][nj]==0){
                    ans[ni][nj]=val+1;
                    qu.push({{ni,nj},ans[ni][nj]});
                }
            }
        }
    }
    return ans;
}
int main(){
    vector<vector<int>>grid={{0,0,0},{0,1,0},{1,1,1}};
    vector<vector<int>>ans=updateMatrix(grid);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[0].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}