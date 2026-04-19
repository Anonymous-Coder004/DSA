#include<bits/stdc++.h>
using namespace std;
int peak(int a[],int n){
    int low=1;
    int high=n-2;
    if(n==1)return 0;
    if(a[0]>a[1])return 0;
    if(a[n-1]>a[n-2])return n-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(a[mid]>a[mid-1]&&a[mid]>a[mid+1]){
            return mid;
        }
        else if(a[mid]>a[mid-1]){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    return -1;
}
int main(){
    int arr[]={1,2,1,3,5,6,4};
    int n=7;
    int x=peak(arr,n);
    cout<<x;
}