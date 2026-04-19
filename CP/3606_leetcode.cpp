#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
const ll MOD = 1e9+7;
using namespace std;
struct coupon{
    string business;
    string code;
};
bool isValidCode(const string &s) {
    for (char c : s) {
        if (!(isalnum(c) || c == '_')) {
            return false;
        }
    }
    return true;
}
static bool cmp(const coupon &a,const coupon &b){
    static unordered_map<string,int>mpp={{"electronics", 0},{"grocery", 1},{"pharmacy", 2},{"restaurant", 3}};
    if(mpp[a.business]!=mpp[b.business])return mpp[a.business]<mpp[b.business];
    return a.code<b.code;
}
vector<string> validateCoupons(vector<string>& code, vector<string>& businessLine, vector<bool>& isActive) {
    vector<coupon>v;
    int n=code.size();
    for(int i=0;i<n;i++){
        if(isActive[i]&&(businessLine[i]=="electronics"||businessLine[i]=="grocery"||businessLine[i]=="pharmacy"||businessLine[i]=="restaurant")&&(!code[i].empty())&&(isValidCode(code[i]))){
            v.push_back({businessLine[i],code[i]});
        }
    }
    sort(v.begin(),v.end(),cmp);
    vector<string>ans;
    for(auto it:v){
        ans.push_back(it.code);
    }
    return ans;

}
int main(){
    vector<string>code={"SAVE20","","PHARMA5","SAVE@20"};
    vector<string> businessLine={"restaurant","grocery","pharmacy","restaurant"};
    vector<bool> isActive={true,true,true,true};
    vector<string>ans=validateCoupons(code,businessLine,isActive);
    cout<<ans.size();
    for(int i=0;i<ans.size();i++)cout<<ans[i]<<" ";
}