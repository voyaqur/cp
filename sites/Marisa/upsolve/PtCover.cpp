#include <bits/stdc++.h>
using namespace std;

int t{1}, n, res;
bool a[100][100];
void solve(){
	cin >> n;
	memset(&a, false, sizeof(a));
	while(n--){
		int x1,y1,x2,y2;
		cin >> x1 >> y1 >> x2 >> y2;
		x1--, x2--, y1--, y2--;
		for(int i=min(y1,y2); i<max(y1,y2)+1; ++i)
			for(int j=min(x1,x2); j<max(x1,x2)+1; ++j)
				if (!a[i][j]){
					a[i][j]=true;
					res++;
				}
	}

	cout << res;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	// cin >> t;
	while(t--)
		solve();
}
