#include <bits/stdc++.h>

using namespace std;
void helper(int ind,string s,unordered_set<string>&dict,bool &ans){
    if(ind==s.size()){
        ans=true;
        return;
    }
    for(int i=ind;i<s.size();i++){
        if(dict.find(s.substr(ind,i-ind+1))!=dict.end()){
            helper(i+1,s,dict,ans);
            if(ans)return;
        }
    }
}
bool wordBreak(string s, vector<string>& wordDict){
    unordered_set<string>dict;
    for(int i=0;i<wordDict.size();i++){
        dict.insert(wordDict[i]);
    }
    bool ans=false;
    helper(0,s,dict,ans);
    return ans;

}

int main() {
    string s = "applepenapple";
    vector<string> wordDict = {"apple", "pen"};

    bool result = wordBreak(s, wordDict); // Call your function here

    cout << (result ? "Word can be segmented." : "Word cannot be segmented.") << endl;

    return 0;
}