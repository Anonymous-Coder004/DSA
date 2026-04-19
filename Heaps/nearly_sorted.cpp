#include<bits/stdc++.h>
using namespace std;
void nearlySorted(vector<int>& arr, int k) {
    priority_queue<int,vector<int>,greater<int>>pq;
    int ind=0;
    for(int i=0;i<=k;i++){
        pq.push(arr[i]);
    }
    for(int i=k+1;i<arr.size();i++){
        arr[ind]=pq.top();
        pq.pop();
        pq.push(arr[i]);
        ind++;
    }
    while(!pq.empty()){
        arr[ind]=pq.top();
        pq.pop();
        ind++;
    }
    return;
}
int main(){
    vector<int>arr={6, 5, 3, 2, 8, 10, 9};
    int k=3;
    nearlySorted(arr,k);
    for(int i=0;i<arr.size();i++)cout<<arr[i]<<" ";
}