#include<bits/stdc++.h>
using namespace std;
int find(int a[],int n,int div){
    int sum=0;
    for(int i=0;i<n;i++){
        sum += ceil((double)(a[i]) / (double)(div));
    }
    return sum;
}
int smallest(int a[],int n,int t){
    int low=1;
    int ans=0;
    int high=*max_element(a, a + n);
    while(low<=high){
        int mid=(low+high)/2;
        if(find(a,n,mid)<=t){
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
    int arr[]={1,2,5,9};
    int n=4;
    int th=6;
    int x=smallest(arr,n,th);
    cout<<x;
}