#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;
// Paste your Solution::minAddition implementation here
int minAddition(vector<int> &A, int B) {
    long long miss = 1;
    int i = 0, patches = 0;
    int n = A.size();
    while (miss <= B) {
        if (i < n && A[i] <= miss) {
            miss += A[i++];
        } else {
            miss += miss;
            patches++;
        }
    }
    return patches;
}

int main() {
    vector<int> A1 = {1, 3};
    int B1 = 6;
    cout << "Output 1: " << minAddition(A1, B1) << endl; // Expected: 1

    vector<int> A2 = {1, 5, 10};
    int B2 = 20;
    cout << "Output 2: " << minAddition(A2, B2) << endl; // Expected: 2

    vector<int> A3 = {1, 2, 2};
    int B3 = 5;
    cout << "Output 3: " << minAddition(A3, B3) << endl; // Expected: 0

    return 0;
}

