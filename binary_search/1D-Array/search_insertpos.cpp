#include<bits/stdc++.h>
using namespace std;

int bsr(int a[],int k,int n){
    int ans=0;
    int low=0;
    int high=n-1;
    if(k>a[n-1]){
        return n;
    }
    while(low<=high){
        int mid=(low+high)/2;
        if(k==a[mid]){
            return mid;
        }
        else if(k>a[mid]){
            low=mid+1;
        }
        else{
            ans=mid;
            high=mid-1;
        }
    }
    return ans;
}
int main(){
    int arr[]={1,3,5,6};
    int target=7;
    int n=4;
    int x=bsr(arr,target,n);
    cout<<x;
}