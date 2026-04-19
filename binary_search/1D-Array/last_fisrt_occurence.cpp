#include<bits/stdc++.h>
using namespace std;
vector<int> last(int a[],int k,int n){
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
    return ans;
}
int main(){
    int arr[]={5,7,7,8,8,10};
    int target=8;
    int n=6;
    vector<int> x=last(arr,target,n);
    cout<<x[0]<<" "<<x[1];
}