#include<bits/stdc++.h>
using namespace std;
int kth(int a[],int n,int k){
    int low=0;
    int high=n-1;
    while(low<=high){
        int mid=(low+high)/2;
        int miss=a[mid]-(mid+1);
        if(miss<k)low=mid+1;
        else high=mid-1;
    }
    return low+k;
}
int main(){
    int arr[]={2,3,4,7,11};
    int n=5;
    int k=5;
    int x=kth(arr,n,k);
    cout<<x;
}