#include <bits/stdc++.h>
typedef unsigned long long ll;
using namespace std;

ll t=1, n , m, k;

void solve() {
	cin >> n >> m >> k;
	ll ans=n;
	for(ll i=1; i<m; ++i)
		ans=ans*n%k;
	cout << ans;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	// cin >> t;
	while (t--)
		solve();
}
