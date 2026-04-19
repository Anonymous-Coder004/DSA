#include <iostream>
#include<vector>
#include<algorithm>
#include<math.h>
using namespace std;
vector<int> prime(int n){
    vector<int>v;
    for(int i=2;i<int(sqrt(n));i++){
        if(n%i==0){
            v.push_back(i);
            while(n%i==0){
                n=n/i;
            }
        }
    }
    if(n!=1)v.push_back(n);
    return v;
}
int main(){
    int n;
    cin>>n;
    vector<int>v=prime(n);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}