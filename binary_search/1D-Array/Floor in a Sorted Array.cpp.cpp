#include<bits/stdc++.h>
using namespace std;
int bsr(int a[],int k,int n){
    int low=0;
    int high=n-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(k==a[mid]){
            return mid;
        }
        else if(k>a[mid]){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    if(a[n-1]<k){
        return n-1;
    }
    for(int i=0;i<n;i++){
        if(a[i]<k&&a[i+1]>k){
            return i; 
        }
        else{
            continue;
        }
    }
    return -1;

}
int main(){
    int arr[]={35,36,37,38,39,40,41,42,43,44,45,46,47,48,49,50,51,52,53,54,55,56,57,58,59,60,61,62,63,64,65,66,67,68,69,70,71,72,73,74,75,76,77,78,79,80,81,82,83,84,85,86,87,88,89,90,91,92,93,94,95,96,97,98,99,100,101,102,103,104,105,106,107,108,109,110,111,112,113};
    int target=159;
    int n=79;
    int x=bsr(arr,target,n);
    cout<<x;
}