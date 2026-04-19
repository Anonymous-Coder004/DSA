#include<bits/stdc++.h>
using namespace std;

int bsr(int a[],int k,int n){
    int ans=n;
    int low=0;
    int high=n-1;
    while(low<=high){
        int mid=low+high/2;
        if(a[mid]>k){
            ans=mid;
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    return ans;
}
int main(){
    int arr[]={2,4,6,7};
    int target=5;
    int n=4;
    int x=bsr(arr,target,n);
    cout<<x;
    return 0;
}