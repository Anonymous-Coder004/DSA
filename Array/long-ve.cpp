#include<bits/stdc++.h>
using namespace std;
int longest(int a[],int k,int n){
    map<long long,int>presum;
    long long sum=0;
    int maxlen=0;
    for(int i=0;i<n;i++){
        sum+=a[i];
        if(sum==k){
            maxlen=max(maxlen,i+1);
        }
        int rem=sum-k;
        if(presum.find(rem)!=presum.end()){
            int len=i-presum[rem];
            maxlen=max(maxlen,len);
        }
        if(presum.find(sum)==presum.end()){
            presum[sum]=i;
        }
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