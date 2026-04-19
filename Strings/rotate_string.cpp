#include<bits/stdc++.h>
using namespace std;
void reversea(string &z,int s,int e){
    int i=s;
    int j=e-1;
    while(i<=j){
        int temp=z[i];
        z[i]=z[j];
        z[j]=temp;
        i++;
        j--;
    }
}
string rotation(string z,int k){
    int n=z.size();
    reversea(z,0,n-k);
    reversea(z,n-k,n);
    reversea(z,0,n);
    return z;
}
bool rotate(string s,string g){
    if(s.size()!=g.size())return false;
    int len=s.size();
    for(int  i=1;i<len;i++){
        string x=rotation(s,i);
        if(x==g){
            return true;
        }
    }
    return false;
}
int main(){
    string s;
    cin>>s;
    string g;
    cin>>g;
    bool x=rotate(s,g);
    cout<<"output is"<<x;
}