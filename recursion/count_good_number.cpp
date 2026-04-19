#include<bits/stdc++.h>
using namespace std;
long long power(long long x,long long n){
    long long ans=1;
    long long m=pow(10,9)+7;
    while(n>0){
        if(n&1){
            ans=ans*x%m;
            n=n-1;
        }
        else{
            n=n>>1;
            x=x*x%m;
        }
    }
    return ans;
}
int good(long long n){
    long long m=pow(10,9)+7;
    long long ans;
    if(n&1){
        ans=(power(5,((n>>1)+1))*power(4,((n>>1))))%m;
    }
    else{
        ans=(power(5,((n>>1)))*power(4,((n>>1))))%m;
    }
    return ans;
}
int main(){
    long long n;
    cin>>n;
    cout<<good(n);
}