#include<bits/stdc++.h>
using namespace std;
int rot(int a[],int n){
    int low=0;
    int high=n-1;
    int min=INT16_MAX;
    int j=-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(a[mid]>=a[low]){
            if(min>a[low]){
                min=a[low];
                j=low;
            }
            low=mid+1;
        }
        else if(a[mid]<=a[high]){
            if(min>a[mid]){
                min=a[mid];
                j=mid;
            }

            high=mid-1;
        }
    }
    return j;
}
int main(){
    int arr[]={1,2,3,4,5};
    int n=5;
    int x=rot(arr,n);
    cout<<x;
}