#include<bits/stdc++.h>
using namespace std;
int count(int a[],int k,int n){
    int low=0;
    int high=n-1;
    vector<int> ans(2,-1);
    while(low<=high){
        int mid=(low+high)/2;
        if(k==a[mid]){
            ans[1]=mid;
            low=mid+1;
        }
        else if(k>a[mid]){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    low=0;
    high=n-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(k==a[mid]){
            ans[0]=mid;
            high=mid-1;
        }
        else if(k>a[mid]){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    if(ans[0]==-1&&ans[1]==-1){
        return 0;
    }
    return ans[1]-ans[0]+1;
}
int main(){
    int arr[]={1,1,2,2,2,2,3};
    int target=2;
    int n=7;
    int x=count(arr,target,n);
    cout<<x;
}