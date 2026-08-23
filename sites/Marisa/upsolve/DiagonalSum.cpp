#include <bits/stdc++.h>
using namespace std;

int t{1},n,m,x,y,a[100][100];

void solve() {
	cin >> n >> m >> x >> y;
	x--,y--;
	int res{0};
	for(int i=-1;++i<n;)
		for(int j=-1;++j<m;){
			cin >> a[i][j];
			if(i+j==x+y || i-j==x-y)
				res+=a[i][j];
		}
	cout << res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // cin >> t;
    while (t--)
		solve();
}
