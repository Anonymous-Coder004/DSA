#include<bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
using namespace std;

template<typename T>
using ordered_set = tree<
    T,
    null_type,
    less_equal<T>,
    rb_tree_tag,
    tree_order_statistics_node_update
>;
// os.order_of_key(num) -> number of elements < num

long long countMajoritySubarrays(vector<int>& nums, int target) {
    int n = nums.size();

    // Convert array to +1 / -1
    for (int i = 0; i < n; i++) {
        if (nums[i] == target) 
            nums[i] = 1;
        else 
            nums[i] = -1;
    }

    ordered_set<int> os;
    os.insert(0);  // prefix sum = 0 (empty prefix)

    long long ans = 0;
    int prefix = 0;

    for (int x : nums) {
        prefix += x;  
        // count number of previous prefix sums < current prefix
        ans += os.order_of_key(prefix);
        os.insert(prefix);
    }

    return ans;
}

int main(){
    vector<int>v={1,2,2,3};
    cout<<countMajoritySubarrays(v,2);
}