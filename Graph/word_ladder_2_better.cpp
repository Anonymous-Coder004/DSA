#include <bits/stdc++.h>
using namespace std;
void dfs(string &word,vector<string>&seq,string &beginWord,unordered_map<string,int>&mpp,vector<vector<string>>&ans){
    if(word==beginWord){
        reverse(seq.begin(),seq.end());
        ans.push_back(seq);
        reverse(seq.begin(),seq.end());
        return;
    }
    int steps=mpp[word];
    for(int i=0;i<beginWord.size();i++){
            char org=word[i];
            for(char j='a';j<='z';j++){
                word[i]=j;
                if(mpp.find(word)!=mpp.end()&&mpp[word]+1==steps){
                    seq.push_back(word);
                    dfs(word,seq,beginWord,mpp,ans);
                    seq.pop_back();
                }
            }
            word[i]=org;
        }
}
vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
    unordered_set<string>s(wordList.begin(),wordList.end());
    unordered_map<string,int>mpp;
    s.erase(beginWord);
    queue<string>qu;
    qu.push(beginWord);
    mpp[beginWord]=1;
    int sz=beginWord.size();
    vector<vector<string>>ans;
    while(!qu.empty()){
        string word=qu.front();
        int steps=mpp[word];
        qu.pop();
        if(word==endWord)break;
        for(int i=0;i<sz;i++){
            char org=word[i];
            for(char j='a';j<='z';j++){
                word[i]=j;
                if(s.find(word)!=s.end()){
                    qu.push(word);
                    s.erase(word);
                    mpp[word]=steps+1;
                }
            }
            word[i]=org;
        }
    }
    if(mpp.find(endWord)!=mpp.end()){
        vector<string>seq;
        seq.push_back(endWord);
        dfs(endWord,seq,beginWord,mpp,ans);
    }
    return ans;
    
}
int main(){
    string a="hit";
    string b="cog";
    vector<string>wordList={"hot","dot","dog","lot","log","cog"};
    vector<vector<string>>ans=findLadders(a,b,wordList);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[0].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}