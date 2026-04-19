#include<bits/stdc++.h>
using namespace std;
bool f(int a[],int n,int day,int m,int k){
    int c=0;
    int b=0;
    for(int i=0;i<n;i++){
        if(a[i]<=day){
            c++;
        }
        else{
            b=b+(c/k);
            c=0;
        }
    }
    b=b+(c/k);
    if(b>=m)return true;
    else return false;
}
int bouquet(int a[],int n,int m,int k){
    if(n<m*k) return -1;
    for(int i=*min_element(a, a + n);i<=*max_element(a, a + n);i++){
        if(f(a,n,i,m,k)==true){
            return i;
        }
    }
    return -1;
}
int bouquet1(int a[],int n,int m,int k){
    int low=*min_element(a, a + n);
    int high=*max_element(a, a + n);
    int ans=-1;
    if(n<m*k)return -1;
    while(low<=high){
        int mid=(low+high)/2;
        if(f(a,n,mid,m,k)==true){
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
    int a[]={7,7,7,7,13,11,12,7};
    int n=8;
    int m=3;
    int k=2;
    int x=bouquet1(a,n,m,k);
    cout<<x;
}