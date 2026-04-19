#include <bits/stdc++.h>
using namespace std;
void helper(vector<vector<int>>& isConnected,vector<int>&vis,int node){
        vis[node]=1;
        for(int i=0;i<isConnected.size();i++){
            if(!vis[i]&&isConnected[node][i]==1&&node!=i){
                helper(isConnected,vis,i);
            }
        }
}
void dfs(int node,vector<int>&vis,vector<vector<int>>& isConnected) {
    helper(isConnected,vis,node);
}
int findCircleNum(vector<vector<int>>& isConnected) {
    int V=isConnected.size();
    vector<int>vis(V,0);
    int x=0;
    for(int i=0;i<V;i++){
        if(!vis[i]){
            x++;
            dfs(i,vis,isConnected);
        }
    }
    return x;
}
int main(){
    vector<vector<int>> matrix = {
    {1, 1, 1, 0, 0, 0, 0, 0, 0, 0},
    {1, 1, 0, 1, 0, 0, 0, 0, 0, 0},
    {1, 0, 1, 1, 0, 0, 0, 0, 0, 0},
    {0, 1, 1, 1, 0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 1, 1, 1, 0, 0, 0},
    {0, 0, 0, 0, 1, 1, 1, 0, 0, 0},
    {0, 0, 0, 0, 1, 1, 1, 0, 0, 0},
    {0, 0, 0, 0, 0, 0, 0, 1, 1, 0},
    {0, 0, 0, 0, 0, 0, 0, 1, 1, 0},
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 1}
    };
    cout<<findCircleNum(matrix);

}