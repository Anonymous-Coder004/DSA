#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
const ll MOD = 1e9+7;
using namespace std;
vector<int> helper(string s){
    vector<int> nums;
    string temp = "";
    for (char c : s) {
        if (isdigit(c)) {
            temp += c;          
        } 
        else {
            if (!temp.empty()) {
                nums.push_back(stoi(temp));
                temp.clear();
            }
        }
    }
    if (!temp.empty()) nums.push_back(stoi(temp));
    return nums;
}
bool cmp(const vector<string>&a,const vector<string>&b){
    int ta = stoi(a[1]);
    int tb = stoi(b[1]);
    if (ta != tb) return ta < tb;

    auto priority = [](const string &type) {
        if (type == "OFFLINE") return 0;
        if (type == "MESSAGE") return 1;
        if (type == "ALL") return 2;
        return 3; // fallback
    };
    return priority(a[0]) < priority(b[0]);
}
vector<int> countMentions(int n, vector<vector<string>>&v) {
    sort(v.begin(),v.end(),cmp);
    unordered_set<int>on;
    unordered_map<int,int>off;
    vector<int>ans(n,0);
    for(int i=0;i<n;i++)on.insert(i);
    for(auto it:v){
        if(it[0]=="OFFLINE"){
            off[stoi(it[2])]=stoi(it[1]);
            on.erase(stoi(it[2]));
        }
        else{
            if(it[2]=="HERE"){
                if(!off.empty()){
                    vector<int> to_remove;
                    for (const auto &it1 : off) {
                        if (it1.second + 60 <= stoi(it[1])) {
                            to_remove.push_back(it1.first);
                            on.insert(it1.first);
                        }
                    }
                    for (int k : to_remove) off.erase(k);
                }
                for(auto it1:on){
                    ans[it1]++;
                }
            }
            else if(it[2]=="ALL"){
                for(int i=0;i<n;i++)ans[i]++;
            }
            else{
                vector<int>x=helper(it[2]);
                for(int i=0;i<x.size();i++){
                    ans[x[i]]++;
                }
            }
        }
    }
    return ans;
}
int main(){
     vector<vector<string>>events;
    events.push_back({"MESSAGE", "10", "id1 id0"});
    events.push_back({"OFFLINE", "11", "0"});
    events.push_back({"MESSAGE", "71", "HERE"});
    vector<int>ans=countMentions(2,events);
    for(int i=0;i<ans.size();i++)cout<<ans[i]<<" ";
}