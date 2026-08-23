#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int t=1;
ll n, tt;

void solve() {
	cin >> n;
	for(ll i=1; i*i<=n; ++i){
		tt+=(i+n/i)*(n%i==0);
		if(i*i==n) tt-=i;
	}
	cout << tt;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	// cin >> t;
	while (t--)
		solve();
}
