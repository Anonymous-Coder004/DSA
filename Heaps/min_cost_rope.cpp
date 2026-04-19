#include<bits/stdc++.h>
using namespace std;
int minCost(vector<int>& arr) {
    int n=arr.size();
    if(n<2)return 0;
    priority_queue<int,vector<int>,greater<>>pq;
    int sum=0;
    for(int i=0;i<n;i++)pq.push(arr[i]);
    while(pq.size()>1){
        int f=pq.top();pq.pop();
        int s=pq.top();pq.pop();
        sum+=f+s;
        pq.push(f+s);
    }
    return sum;    
}
int main(){
    vector<int>arr={4, 2, 7, 6, 9};
    cout<<minCost(arr);
}