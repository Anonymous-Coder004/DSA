#include<bits/stdc++.h>
using namespace std;

int bsr(int a[],int k,int n){
    int ans=n;
    int low=0;
    int high=n-1;
    while(low<=high){
        int mid=low+high/2;
        if(a[mid]>=k){
            ans=mid;
            high=mid-1;
        }
        else if(a[mid]<k){
            low=mid+1;
        }
    }
    return ans;
}
int main(){
    int arr[]={1,2,3,3,5,8,8,10,10,11};
    int target=9;
    int n=10;
    int x=bsr(arr,target,n);
    cout<<x;
}