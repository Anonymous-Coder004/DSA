#include <iostream>
#include<vector>
#include<algorithm>
#include<math.h>
using namespace std;
vector<int> Sieve(int n){
    int c=0;
    vector<int>prime(n, 1);
    prime[0] = prime[1] = 0;
    for (int i = 2; i * i < n; i++) {
        if (prime[i]==1) {
            for (int j = i * i; j <n; j += i)
                prime[j] = 0;
        }
    }
    return prime;
}
int count_prime(int l,int r){
    vector<int>prime=Sieve(pow(10,6));
    int c=0;
    for(int i=2;i<pow(10,6);i++){
        c=c+prime[i];
        prime[i]=c;
    }
    return (prime[r]-prime[l-1]);
}
int main(){
    int l,r;
    cin>>l>>r;
    cout<<count_prime(l,r);
}