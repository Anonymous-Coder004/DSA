#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,i=1;
    cout<<"enter number of lines";
    cin>>n;
    while(i<=n){
        char x='E'-i+1;
        int j=1;
        while(j<=i){
            cout<<x;
            x++;
            j++;
        }
        i++;
        cout<<endl;
    }
    return 0;
}