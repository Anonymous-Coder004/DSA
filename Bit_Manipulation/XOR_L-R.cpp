#include <iostream>
using namespace std;
int xor_no(int n){
    if(n%4==0)return n;
    else if (n%4==1)return 1;
    else if(n%4==2)return n+1;
    else return 0;
}
int XOR(int l,int r){
    return xor_no(l-1)^xor_no(r);
}
int main(){
    int a,b;
    cin>>a;
    cin>>b;
    cout<<XOR(a,b);

}