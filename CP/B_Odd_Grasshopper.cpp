#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n,k;
        cin>>n>>k;
        if(k%4==0){
            cout<<n<<endl;
            continue;
        }
        else if(k%2==0&&k%4!=0){
            if(n%2==0){
                cout<<n+1<<endl;
                continue;
            }
            else {
                cout<<n-1<<endl;
                continue;
            }
        }
        else if(k%2!=0&&k%4==1){
            if(n%2==0){
                cout<<n-k<<endl;
                continue;
            }
            else {
                cout<<n+k<<endl;
                continue;
            }
        }
        else {
            if(n%2==0){
                cout<<n+k+1<<endl;
                continue;
            }
            else {
                cout<<n-k-1<<endl;
                continue;
            }
        }
    }
}