#include<bits/stdc++.h>
using namespace std;
vector<int> bsr(int n,int m,vector<vector<int> > &arr){
    vector<int>y;
    if(arr[0][0]>arr[0][1]&&arr[0][0]>arr[1][0]){
        y.push_back(0);
        y.push_back(0);
        return y;
    }
    if(arr[0][m-1]>arr[0][m-2]&&arr[1][m-1]<arr[0][m-1]){
        y.push_back(0);
        y.push_back(m-1);
        return y;
    }
    if(arr[n-1][0]>arr[n-1][1]&&arr[n-2][0]<arr[n-1][0]){
        y.push_back(n-1);
        y.push_back(0);
        return y;
    }
    if(arr[n-1][m-1]>arr[n-1][m-2]&&arr[n-2][m-1]<arr[n-1][m-1]){
        y.push_back(n-1);
        y.push_back(m-1);
        return y;
    }
    for(int i=0;i<n;i++){
        int low=i;
        int high=m-1;
        

    }
}
int main(){
    vector<vector<int>>arr={{1,4,7,11,15},{2,5,8,12,19},{3,6,9,16,22},{10,13,14,17,24}};
    int n=arr.size();
    int m=arr[0].size();
    vector<int> y=bsr(n,m,arr);
    for(int i=0;i<2;i++){
        cout<<y[i]<<" ";
    }
}