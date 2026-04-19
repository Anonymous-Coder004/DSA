#include<bits/stdc++.h>
using namespace std;
int c=1;
void print(int n){
    if(c==n+1){
        return;
    }
    cout<<c<<endl;
    c++;
    print(n);
}
int main(){
    int n;
    cin>>n;
    print(n);
}