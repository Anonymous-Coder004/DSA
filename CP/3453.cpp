#include<bits/stdc++.h>
using namespace std;
double areafn(vector<vector<int>>& s,double y){
    double area=0;
    for(int i=0;i<s.size();i++){
        if(y>=(s[i][1]+s[i][2])){
            area+=s[i][2]*s[i][2];
        }
        else if(y<(s[i][1]))area+=0;
        else area+=((double)y-s[i][1])*s[i][2];
    }
    return area;
}
double separateSquares(vector<vector<int>>& s) {
    double maxY=-1;
    double minY=1e9;
    double eps=1e-5;

    for(int i=0;i<s.size();i++){
        maxY=max((double)s[i][1]+s[i][2],maxY);
        minY=min((double)s[i][1],minY);
    }
    double totarea=areafn(s,maxY+1);
    double halfarea=totarea/2.0;
    while(maxY-minY>eps){
        double mid=minY+((maxY-minY)/2);
        double curr=areafn(s,mid);
        if(curr>=halfarea){
            maxY=mid;
        }
        else minY=mid;
    }
    return minY;

}
int main(){
    vector<vector<int>> squares = {
        {0, 0, 2},
        {1, 1, 1}
    };
    cout<<separateSquares(squares);
}