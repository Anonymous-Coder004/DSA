#include<bits/stdc++.h>
using namespace std;
int bs(int a[],int target,int n){
    int low=0;
    int high=n-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(target==a[mid]){
            return mid;
        }
        else if(target>a[mid]){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    return -1;
}
int bsr1(int a[],int low,int high,int target){
    if(low>high){
        return -1;
    }
    int mid=low+high/2;
    if(a[mid]==target){
        return mid;
    }
    else if(target>a[mid]){
        return bsr1(a,mid+1,high,target);
    }
    else{
        return bsr1(a,low,mid-1,target);
    }
}
int bsr(int a[],int target,int n){
    int low=0;
    int high=n-1;
    return bsr1(a,low,high,target);
}
int main(){
    int arr[]={3,4,6,7,9,12,16,17};
    int target=12;
    int n=8;
    int x=bsr(arr,target,n);
    cout<<x;
}