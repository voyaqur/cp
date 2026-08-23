#include <bits/stdc++.h>
using namespace std;

int t=1, n, m, q, a[100][100];

void solve() {
	cin >> n >> m >> q;
	for (int i=-1; ++i<n;)
		for (int j=-1; ++j<m;)
			cin >> a[i][j];
	while(q--){
		int qr, t1, t2;
		cin >> qr >> t1 >> t2;
		t1--, t2--;
		if(qr==1)
			for(int i=0; i<m; ++i)
				swap(a[t1][i],a[t2][i]);
		else
			for(int i=0; i<n; ++i)
				swap(a[i][t1],a[i][t2]);
	}
	for (int i=-1; ++i<n;)
		for (int j=-1; ++j<m;)
			cout << a[i][j] << " \n"[j==m-1];
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	// cin >> t;

	while (t--)
		solve();
}
