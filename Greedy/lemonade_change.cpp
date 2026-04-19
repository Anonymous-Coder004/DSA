#include <bits/stdc++.h>
using namespace std;
bool lemonadeChange(vector<int>& bills) {
    int c5=0;
    int c10=0;
    int i=0;
    while(i<bills.size()){
        if(bills[i]==5)c5++;
        else if(bills[i]==10){
            if(c5>0){
                c5--;
                c10++;
            }
            else return false;
        }
        else{
            if(c10>0&&c5>0){
                c10--;
                c5--;
            }
            else if(c10==0&&c5>2)c5-=3;
            else return false;
        }
        i++;
    }
    return true;
}
int main(){
    vector<int>g={5,5,10,10,20};
    cout<<lemonadeChange(g);
}