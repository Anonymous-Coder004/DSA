#include <bits/stdc++.h>
using namespace std;
int minimumMultiplications(vector<int>& arr, int start, int end) {
    if(start==end)return 0;
    vector<int>dis(100000,1e9);
    queue<pair<int,int>>qu;
    qu.push({start,0});
    dis[start]=0;
    while(!qu.empty()){
        int node=qu.front().first;
        int st=qu.front().second;
        qu.pop();
        for(int i=0;i<arr.size();i++){
            int num=arr[i]*node%100000;
            if(st+1<dis[num]){
                dis[num]=st+1;
                if(num==end)return st+1;
                qu.push({num,st+1});
            }
        }
    }
    return -1;
}
int main(){
    vector<int>arr={2,5,7};
    int st=3;
    int end=12;
    cout<<minimumMultiplications(arr,st,end);
}
int minimumMultiplications_bfs(vector<int>& arr, int start, int end) {
    unordered_set<int>s;
    queue<pair<int,int>>qu;
    qu.push({start,0});
    s.insert(start);
    while(!qu.empty()){
        int num=qu.front().first;
        int st=qu.front().second;
        qu.pop();
        if(num==end)return st;
        for(int i=0;i<arr.size();i++){
            if(s.find((num*arr[i])%100000)==s.end()){
                s.insert(num*arr[i]%100000);
                qu.push({num*arr[i]%100000,st+1});
            }
        }
    }
    return -1;
}