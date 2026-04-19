#include<bits/stdc++.h>
using namespace std;
double rpower(double x,int n){
        if(n==0)return 1;
        double half=rpower(x,n/2);
        return (n%2==0)?half*half:half*half*x;
}
double myPow(double x, int n) {
        if(n==0)return 1;
        if(n<0)return 1/rpower(x,n);
        return rpower(x,n);
}
int main(){
    cout<<myPow(2,10);
}