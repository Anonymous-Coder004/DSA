#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
const ll MOD = 1e9+7;
using namespace std;
int numberOfWays(string s) {
    int c = 0;
        int n = s.size();
        int val = -1;
        int v2 = -1;
        long long mod = 1000000007;
        for (int i = 0; i < n; i++) {
            if (s[i] == 'S') {
                c++;
                if (c == 1)
                    val = i;
            }
        }
        if (c % 2 == 1 || c == 0)
            return 0;
        if (c == 2)
            return 1;
        bool flag = true;
        long long ans = 1;
        for (int i = 0; i < n; i++) {
            if (s[i] == 'S') {
                if (flag) {
                    if (i != val) {
                        ans = (ans * (i - v2)) % mod;
                    }
                    flag = false;
                } 
                else {
                    v2 = i;
                    flag = true;
                }
            }
        }
        return ans % mod;
}
int main(){
    string s="PPSPPSSSSSSSPSPS";
    cout<<numberOfWays(s);
}