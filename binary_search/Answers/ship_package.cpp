#include<bits/stdc++.h>
using namespace std;
int check(int a[],int n,int wt){
    int c=0;
    int s=0;
    for(int i=0;i<n;i++){
        c=c+a[i];
        if(c>wt){
            c=0;
            s++;
            i--;
        }
        if(i==n-1){
            s++;
        }
    }
    return s;
}
int ship(int a[],int n,int days){
    int low=*max_element(a, a + n);
    int high=0;
    for(int i=0;i<n;i++){
        high=high+a[i];
    }
    int ans=0;
    while(low<=high){
        int mid=(low+high)/2;
        if(check(a,n,mid)<=days){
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
    int arr[]={1,2,3,4,5,6,7,8,9,10};
    int n=10;
    int days=5;
    int x=ship(arr,n,days);
    cout<<x;
}