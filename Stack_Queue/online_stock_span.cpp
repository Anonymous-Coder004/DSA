#include<bits/stdc++.h>
using namespace std;
class StockSpanner {
public:
    StockSpanner() {
    }
    
    int next(int price) {
        int span=1;
        while(!st.empty()&&price>=st.top().first){
            span+=st.top().second;
            st.pop();
        }
        st.push({price,span});
        return span;
    }
private:
   stack<pair<int,int>>st;
};