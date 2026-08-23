#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll t=1, a, b;

void solve() {
	cin >> a >> b;
	cout << gcd(a, b) << ' ' << lcm(a, b);
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	// cin >> t;
	while (t--)
		solve();
}
