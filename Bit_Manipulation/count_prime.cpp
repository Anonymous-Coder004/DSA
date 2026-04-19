#include <iostream>
#include<vector>
#include<algorithm>
#include<math.h>
using namespace std;
int count_prime(int n){
    if(n<=2)return 0;
    int c=0;
    vector<bool>prime(n, true);
    prime[0] = prime[1] = false;
    for (int i = 2; i<sqrt(n); i++) {
        if (prime[i]) {
            for (int j = i * i; j <n; j += i)
                prime[j] = false;
        }
    }
    for(int i=2;i<n;i++){
        if(prime[i]==true)c++;
    }
    return c;

}
int main(){
    int n;
    cin>>n;
    cout<<count_prime(n);
}