#include<bits/stdc++.h>
using namespace std;
int search(int a[],int k,int n){
    int low=0;
    int high=n-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(a[mid]==k){
            return mid;
        }
        else if(a[low]<=a[mid]){
            if(a[low]<=k&&k<=a[mid]){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        else{
            if(a[high]>=k&&a[mid]<=k){
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
    }
    return -1;
}
int main(){
    int arr[]={4,5,6,7,0,1,2};
    int target=0;
    int n=7;
    int x=search(arr,target,n);
    cout<<x;
}