#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int minAllOneMultiple(int k) {
    int rem=1%k;
    unordered_set<int>s;
    int c=1;
    while (s.find(rem)==s.end()) {
        if (rem==0)return c;
        s.insert(rem);
        c++;
        rem =(rem*10+1)%k;
    }
    return -1;
}
int main(){
    cout<<minAllOneMultiple(3);
}