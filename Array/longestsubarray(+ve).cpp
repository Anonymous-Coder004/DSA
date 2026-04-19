#include<bits/stdc++.h>
using namespace std;
int longest(int a[],int k,int n){
    int left=0,right=0;
    long long sum=a[0];
    int maxlen=0;
    while(right<n){
        while(left<=right&&sum>k){
            sum-=a[left];
            left++;
        }
        if(sum==k){
            maxlen=max(maxlen,right-left+1);
        }
        right++;
        if(right<n)sum+=a[right];
    }
    return maxlen;
}
int main(){
    int a[]={10,5,2,7,1,9};
    int n=6;
    int k=15;
    int x=longest(a,k,n);
    cout<<x;
}