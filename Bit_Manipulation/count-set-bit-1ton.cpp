#include <iostream>
using namespace std;
int check(int n){
    int c=0;
        int x=n;
        while(x!=0){
            n=x;
            while(n!=0){
                n=n&(n-1);
                c++;
            }
            x=x-1;
        }
        return c;
}
int main(){
    int n;
    cin>>n;
    cout<<check(n);

}