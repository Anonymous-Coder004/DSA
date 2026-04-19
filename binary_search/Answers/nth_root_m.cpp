#include<bits\stdc++.h>
using namespace std;
int root_brute(int m,int n){
    for(int i=1;i<=m;i++){
        int x=1;
        for(int j=1;j<=n;j++){
            x=x*i;
        }
        if(x==m){
            return i;
        }
        else if(x>m){
            break;
        }
    }
    return -1;
}
int root_opt(int m,int n){
    long long low=1;
    long long high=m;
    while(low<=high){
        long long x=1;
        long long mid=(low+high)/2;
        for(int i=1;i<=n;i++){
            x=x*mid;
            if(x>m){
                break;
            }
        }
        if(x==m){
            return mid;
        }
        else if(x>m){
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    return -1;
}

int main(){
    int n=9;
    int m=1953125;
    int x=root_opt(m,n);
    cout<<x;
}