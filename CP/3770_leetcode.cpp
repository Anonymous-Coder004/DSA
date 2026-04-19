#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
const ll MOD = 1e9+7;
using namespace std;
int largestPrime(int n) {
    int c = 0;
    int ans=0;
    vector<bool> prime(n+1, true);
    prime[0] = prime[1] = false;
    for (int i = 2; i <=sqrt(n); i++) {
        if (prime[i]) {
            for (int j = i * i; j <= n; j += i)
                prime[j] = false;
        }
    }
    for(int i=0;i<=n;i++){
        if(prime[i]==true){
            c=c+i;
            if(c>n)break;
            if(prime[c]==true)ans=c;
        }
    }
    return ans;
}
int main(){
    cout<<largestPrime(20); 
}