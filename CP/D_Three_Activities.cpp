#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
vector<int> findMax3(vector<int> &arr) {
    ll n=arr.size();
	vector<pair<int, int>> tmp(arr.size());
	loop(i,n){
        tmp[i].first = arr[i];
		tmp[i].second = i;
    }
	sort(tmp.rbegin(), tmp.rend());
	vector<int> ans(3);
	for (int i = 0; i < 3; i++)
		ans[i]=tmp[i].second;
	return ans;
}

int main() {
	int t;
	cin >> t;
	while (t--) {
		int n;
		cin >> n;
		vector<int> a(n), b(n), c(n);
		loop(i,n)cin>>a[i];
		loop(i,n)cin>>b[i];
		loop(i,n)cin>>c[i];
		vector<int> maxa = findMax3(a); 
		vector<int> maxb = findMax3(b);
		vector<int> maxc = findMax3(c);
		int ans = 0;
		for (int i = 0; i < 3; i++) {
			for (int j = 0; j < 3; j++) {
				for (int k = 0; k < 3; k++) {
					int x = maxa[i], y = maxb[j], z = maxc[k];
					if ((x == y) or (y == z) or (z == x))
						continue;
					ans = max(ans, a[x] + b[y] + c[z]);
				}
			}
		} 

		cout << ans << endl; 
	}
}

