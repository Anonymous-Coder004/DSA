#include <bits/stdc++.h>
using namespace std;
const int MAXN = 100000;
const long long MOD = 1e9+7;
bool cmp(vector<int>a,vector<int>b){
    return a[2]>b[2];
}
vector<vector<int>> colorGrid(int n, int m, vector<vector<int>>& so) {
         int dx[] = {-1, 1, 0, 0};
    int dy[] = {0, 0, -1, 1};
    vector<vector<int>>vis(n,vector<int>(m,0));
    sort(so.begin(),so.end(),cmp);
    queue<vector<int>>q;
    for(int i=0;i<so.size();i++){
        if(so[i][2]!=0){
            vis[so[i][0]][so[i][1]]=so[i][2];
        }
        q.push(so[i]);
    }
    while(!q.empty()){
        int d=q.size();
        int g=d;
        while(d){
            int x=q.front()[0];
            int y=q.front()[1];
            int c=q.front()[2];
            q.pop();
            for (int i = 0; i < 4; i++) {
                int nx = x + dx[i];
                int ny = y + dy[i];
                if (nx >= 0 && nx < n && ny >= 0 && ny < m && vis[nx][ny] == 0) {
                    vis[nx][ny]=c;
                }
            }
            d--;
        }
    }
      return vis;
    }

int main() {
    vector<vector<int>>adj={{0,0,1},{2,2,2}};
    vector<vector<int>>ans=colorGrid(3,3,adj);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[0].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}
