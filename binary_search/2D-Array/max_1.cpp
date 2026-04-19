#include<bits/stdc++.h>
using namespace std;
int lower_bound1(vector<int>mat,int m,int x){
    int a=m;
    int low=0;
    int high=m-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(mat[mid]>=x){
            a=mid;
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    return a;
}
int bsr(int n,int m,vector<vector<int> > &arr){
    int ans=-1;
    int max_count=0;
    for(int i=0;i<n;i++){
        int ones=m-lower_bound1(arr[i],m,1);
        if(ones>max_count){
            max_count=ones;
            ans=i;
        }
    }
    return ans;
}
int main(){
    vector<vector<int>>arr={{0,0,1,1,1},{0,0,0,0,0},{0,1,1,1,1},{0,0,0,0,0},{0,1,1,1,1}};
    int n=arr.size();
    int m=arr[0].size();
    int x=bsr(n,m,arr);
    cout<<x;
}