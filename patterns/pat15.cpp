#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,i=1;
    cout<<"enter number of lines";
    cin>>n;
    while(i<=n){
        int j=1;
        char x='A';
        while(j<=n-i+1){
            cout<<x;
            x++;
            j++;
        }
        i++;
        cout<<endl;
    }
    return 0;
}