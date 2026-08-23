#include <bits/stdc++.h>
using namespace std;

int t=1, n, res;

void solve() {
	cin >> n;
	// if n modulo 5 equals to zero
	// then we can just divide it by five to get the least steps
	// else we can divide it by five and trunc it and add one
	// this supposed to be intuitive.
	cout << ((n%5==0)? n/5 : (n/5)+1);
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	// cin >> t;
	while (t--)
		solve();
}
