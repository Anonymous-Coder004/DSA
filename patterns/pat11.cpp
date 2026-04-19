#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,i=1;
    int x=1;
    cout<<"enter number of lines";
    cin>>n;
    while(i<=n){
        int j=1;
        int x=1;
        if (i%2==0){
            x=0;
        }
        while(j<=i){
            cout<<x;
            x=1-x;
            j++;
        }
        i++;
        cout<<endl;
    }
    return 0;
}