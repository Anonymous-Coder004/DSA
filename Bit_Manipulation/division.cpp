#include<iostream>
using namespace std;
int divide(int dividend1,int divisor1){
    long dividend=dividend1;
    long divisor=divisor1;
    if(dividend==divisor)return 1;
    bool sign=true;
    if(dividend>=0&&divisor<0)sign=false;
    if(dividend<=0&&divisor>0)sign=false;
    long n=abs(dividend);
    long d=abs(divisor);
    long ans=0;
    while(n>=d){
        int c=0;
        while(n>=(d<<(c+1))){
            c++;
        }
        ans=ans+(1<<c);
        n=n-(d<<c);
    }
    if(ans==(1<<31) && sign==true){
        return INT_MAX;
    }
    if(ans==(1<<31)&&sign==false){
        return INT_MIN;
    }
    return sign?ans:-ans;
}
int main(){
    int dividend,divisor;
    cin>>dividend;
    cin>>divisor;
    cout<<divide(dividend,divisor);
}