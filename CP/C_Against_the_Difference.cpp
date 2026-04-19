#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    // Map to store positions of each value in ascending order
    unordered_map<int, queue<int>> pos;
    for (int i = 0; i < n; i++) {
        pos[a[i]].push(i);
    }

    int length = 0;
    int currentIndex = -1;

    while (true) {
        int bestIndex = n + 1, blockValue = -1;

        // Check for every value from 1 to n (only values present)
        for (auto &[val, indices] : pos) {
            if ((int)indices.size() >= val) {
                // Find the first position >= currentIndex
                queue<int> temp = indices;
                int count = 0, lastIndex = -1;
                while (!temp.empty()) {
                    int idx = temp.front();
                    temp.pop();
                    if (idx > currentIndex) {
                        count++;
                        lastIndex = idx;
                        if (count == val) break;
                    }
                }
                if (count == val && lastIndex < bestIndex) {
                    bestIndex = lastIndex;
                    blockValue = val;
                }
            }
        }

        if (blockValue == -1) break; // No block found

        // Take the chosen block: pop `blockValue` occurrences
        int taken = 0;
        while (!pos[blockValue].empty()) {
            int idx = pos[blockValue].front();
            pos[blockValue].pop();
            if (idx > currentIndex) {
                currentIndex = idx;
                taken++;
                if (taken == blockValue) break;
            }
        }
        length += blockValue;
    }

    cout << length << "\n";
    }
    return 0;
}
