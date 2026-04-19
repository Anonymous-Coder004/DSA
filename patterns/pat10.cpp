#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,i=1;
    cout<<"enter number of lines";
    cin>>n;
    while(i<=2*n-1){
        int j=1;
        if(i<=n){
            while(j<=i){
            cout<<"*";
            j++;
            }
        }
        else{
            while(j<=2*n-i){
                cout<<"*";
                j++;
            }
        }
        cout<<endl;
        i++;
    }
}