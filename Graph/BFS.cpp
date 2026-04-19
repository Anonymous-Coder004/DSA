#include <bits/stdc++.h>
using namespace std;
vector<int> bfs(vector<vector<int>> &adj) {
        // Code here
        int n=adj.size();
        vector<int>vis(n,0);
        vis[1]=1;
        queue<int>q;
        q.push(1);
        vector<int>bfs;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            bfs.push_back(node);
            for(auto it:adj[node]){
                if(!vis[it]){
                    vis[it]=1;
                    q.push(it);
                }
            }
        }
        return bfs;
    }
int main(){
    vector<vector<int>>adj(9);
    adj[1]={2,3};
    adj[2]={1,5,6};
    adj[3]={1,4,7};
    adj[4]={3,8};
    adj[5]={2};
    adj[6]={2};
    adj[7]={3,8};
    adj[8]={4,7};
    vector<int>ans=bfs(adj);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}