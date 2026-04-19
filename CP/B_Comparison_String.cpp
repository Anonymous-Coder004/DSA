#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        vector<char>v(n);
        for(int i=0;i<n;i++){
            char x;
            cin>>x;
            v[i]=x;
        }
        int maxi=0;
        int c=0;
        char last='-1';
        for(int i=0;i<n;i++){
            if(v[i]==last){
                c++;
            }
            else c=1;
            last=v[i];
            maxi=max(maxi,c);
        }
        cout<<maxi+1<<endl;
    }
}