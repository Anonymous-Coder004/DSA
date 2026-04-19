#include<bits/stdc++.h>
using namespace std;
bool search(int a[],int k,int n){
    int low=0;
    int high=n-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(a[mid]==k){
            return true;
        }
        if(a[mid]==a[low]&&a[mid]==a[high]){
            low=low+1;
            high=high-1;
            continue;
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
    return false;
}
int main(){
    int arr[]={1,0,1,1,1};
    int target=0;
    int n=5;
    bool x=search(arr,target,n);
    cout<<x;
}