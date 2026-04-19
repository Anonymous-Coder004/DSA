#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> adj_con(int n,vector<vector<int>>&edges){
    vector<vector<int>>dis(n,vector<int>(n,1e8));
    for(int i=0;i<n;i++){
        dis[i][i]=0;
    }
    for(auto it:edges){
        int u=it[0];
        int v=it[1];
        int w=it[2];
        dis[u][v]=w;
        dis[v][u]=w;
    }
    return dis;
}
int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
    vector<vector<int>>dist=adj_con(n,edges);
    for(int k=0;k<n;k++){
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if (dist[i][k] != 1e8 && dist[k][j] != 1e8){
                    dist[i][j]=min(dist[i][j],dist[i][k]+dist[k][j]);
                }
            }
        }
    }
    int cnt=INT_MAX;
    int city=-1;
    for(int i=0;i<n;i++){
        int s=0;
        for(int j=0;j<n;j++){
            if(i!=j&&dist[i][j]<=distanceThreshold)s++;
        }
        if(cnt>=s){
            cnt=s;
            city=i;
        }
    }
    return city;
}
int main(){
    vector<vector<int>> edges = {
    {0, 1, 3},
    {1, 2, 1},
    {1, 3, 4},
    {2, 3, 1}
    };
    cout<<findTheCity(4,edges,4);
}