#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,i=1;
    cout<<"enter n";
    cin>>n;
    while(i<=2*n){
        if(i<=n){
            int j=1;
            int k=0;
            int l=1;
            while(j<=n-i+1){
                cout<<"*";
                j++;
            }
            while(k<2*(i-1)){
                cout<<" ";
                k++;
            }
            while(l<=n-i+1){
                cout<<"*";
                l++;
            }
        }
        else{
            int j=1;
            int k=0;
            int l=1;
            while(j<=i-n){
                cout<<"*";
                j++;
            }
            while(k<2*(2*n-i)){
                cout<<" ";
                k++;
            }
            while(l<=i-n){
                cout<<"*";
                l++;
            }  
        }
        i++;
        cout<<endl;
    }
    return 0;
}