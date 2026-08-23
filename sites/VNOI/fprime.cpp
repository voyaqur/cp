// Problem: oj.vnoi.info/problem/fc075_fprime
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll t=1, n;
const ll MAX=(ll)1e7;
bool prime[MAX+1];

void sieve(){
	for(int i=1; ++i<=MAX;)
		prime[i]=true;
	for(int i=2; i*i<=MAX; ++i)
		if(prime[i])
			for(int j=i*i; j<=MAX; j+=i)
				prime[j]=false;
}

void solve() {
	cin >> n;
	// Doing std::endl instead of '\n' gave me ton of TLEs
	cout << ((prime[n])? "YES" : "NO") << '\n';
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	sieve();
	cin >> t;
	while (t--)
		solve();
}
