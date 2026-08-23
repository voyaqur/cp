// Problem: marisaoj.com/problem/412
#include <bits/stdc++.h>
using namespace std;

int t=1, k;
string s;

void solve() {
	getline(cin, s);
	cin >> k;
	// cout << char(97+3);
	for(char& c:s)
		if(c!=' ') cout << (((int)c+k>122) ? char(c+k-26): char(c+k));
		else cout << c;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	// cin >> t;
	while (t--)
		solve();
}
