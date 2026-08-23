#include <bits/stdc++.h>
using namespace std;

const int LIM=(int)2e5;
int t=1, n;
int c[LIM];

void solve(){
	cin >> n;
	for(int i=-1; ++i<n;)
		cin >> c[i];
	int mx=1;
	for(int i=-1; ++i<n;)
		for(int j=i+1; j<n; ++j)
			mx=max(mx, gcd(c[i], c[j]));
	cout << mx;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	// cin >> t;
	while(t--)
		solve();
}
