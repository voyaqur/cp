// Problem: https://cses.fi/problemset/task/1713
#include <bits/stdc++.h>
using namespace std;

int t=1, n;

void solve() {
	cin >> n;
	int res=0;
	for(int i=1; i*i<=n;++i){
		res+=2*(n%i==0);
		if(i*i==n) res--;
	}
	cout << res << '\n';
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> t;
	while (t--)
		solve();
}
