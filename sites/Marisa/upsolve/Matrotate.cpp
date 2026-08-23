// Problem link: marisaoj.com/problem/432
#include <bits/stdc++.h>
using namespace std;

int t=1, n, a[50][50];

void solve() {
	cin >> n;
	for(int i=n; --i >-1;) // n-1 --> 0
		for(int j=-1; ++j<n;) // 0 --> n
			cin >> a[j][i];  //i is the final colum and j is the row
	for(int i=-1; ++i<n;)
		for(int j=-1; ++j<n;)
			cout << a[i][j] << " \n"[j==n-1];
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	// cin >> t;
	while (t--)
		solve();
}
