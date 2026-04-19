#include<bits/stdc++.h>
using namespace std;
int numOfUnplacedFruits(vector<int>& fruits, vector<int>& baskets) {
        int n=baskets.size();
        int m=sqrt(n);
        int section=(n+m-1)/m;
        int count=0;
        vector<int>v(section);
        for(int i=0;i<n;i++){
            v[i/m]=max(v[i/m],baskets[i]);
        }
        for(int f:fruits){
            int sec;
            int unset=1;
            for(sec=0;sec<section;sec++){
                if(v[sec]<f)continue;
                int ch=0;
                v[sec]=0;
                for(int i=0;i<m;i++){
                    int pos=sec*m+i;
                    if(pos<n&&baskets[pos]>=f&&!ch){
                        baskets[pos]=0;
                        ch=1;
                    }
                    if(pos<n){
                        v[sec]=max(v[sec],baskets[pos]);
                    }
                }
                unset=0;
                break;
            }
            count+=unset;
        }
        return count;
}
int main(){
    vector<int>frutis={4,2,5};
    vector<int>baskets={3,5,4};
    cout<<numOfUnplacedFruits(frutis,baskets);
}