#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int binaryGap(int n) {
    int ans=0;
    int i=-1;
    while(n){
        int x=n&1;
        if(x==1){
            ans=max(ans,i+1);
            i=0;
        }
        else{
            if(i!=-1)i++;
        }
        n=n>>1;
    }       
    return ans;
}
int main(){
    cout<<binaryGap(22);
}