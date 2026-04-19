#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
    queue<pair<int,int>>qu;
    int m=image.size();
    int n=image[0].size();
    int init=image[sr][sc];
    int dx[]={1,-1,0,0};
    int dy[] = {0, 0, 1, -1};
    qu.push({sr,sc});
    vector<vector<int>>ans=image;
    if(init==color)return image;
    ans[sr][sc]=color;
    while(!qu.empty()){
        int p=qu.front().first;
        int q=qu.front().second;
        qu.pop();
        for(int d=0;d<4;d++){
            int ni = p + dx[d];
            int nj = q + dy[d];
            if(ni >= 0 && ni < m && nj >= 0 && nj < n &&image[ni][nj]==init&&ans[ni][nj]!=color){
                ans[ni][nj]=color;
                qu.push({ni,nj});
            }
        }
    }
    return ans;
}
int main(){
    vector<vector<int>>grid={{1,1,1},{1,1,0},{1,0,1}};
    int sr=1;
    int sc=1;
    int color=2;
    vector<vector<int>>ans=floodFill(grid,sr,sc,color);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[0].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}