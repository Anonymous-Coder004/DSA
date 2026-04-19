#include<bits/stdc++.h>
using namespace std;
string space(string &name){
    string new_s="";
    int n=name.size();
    int i=0;
    while(i<n&&name[i]==' ')i++; //for removing leading space
    while(i<n){ // intermediate space
        if(name[i]!=' '){
            new_s+=name[i];
        }
        else if(!new_s.empty()&&new_s.back()!=' '){
            new_s+=' ';
        }
        i++;
    }
    while (!new_s.empty() && new_s.back() == ' ') { //trailing spaces
        new_s.pop_back();
    }
    return new_s;

}
string reverse(string &name){
    int i=0;
    int j=name.size()-1;
    while(i<j){
        swap(name[i++],name[j--]);
    }
    int k=name.size()-1;
    int c=0;
    while(k>=0){
        if(name[k]!=' '&&k!=0){
            k--;
            c++;
        }
        else{
            int x=k+1;
            if(k==0)x=k;
            int y=k+c;
            while(x<y){
                swap(name[x++],name[y--]);
            }
            k=k-1;
            c=0;
        }
    }
    return name;
}
int main(){
    string name;
    getline(cin,name);
    int len=name.size();
    name=space(name);
    string x=reverse(name);
    cout<<x;

}
