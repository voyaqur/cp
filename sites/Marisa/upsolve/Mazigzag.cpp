// Problem link: marisaoj.com/problem/434
#include <bits/stdc++.h>
using namespace std;

int t=1, n, m, a[50][50];
int cur, col, row;

void solve() {
	cin >> n >> m;
	for(int i=-1; ++i<n;)
		for(int j=-1; ++j<m;)
			cin >> a[i][j];
	bool dir=1;
	// Started at up-right first then change to down-left later
	while(cur<n*m){
		cout << a[row][col] << ' ';
		//Conditionally switching between circumstances
		if(dir){
			// always prioritize final position first because
			// the col literally overlaps with the final row
			//if column equals to final column then we go down
			if(col==m-1) row++, dir=!dir;
			//if we're at the first row then we go left
			else if(row==0) col++, dir=!dir;
			// otherwise go up-right
			else row--, col++;
		}else{
			//if row equals to final row then we go left
			if(row==n-1) col++, dir=!dir;
			//if column equals to fthe first column then we go down
			else if(col==0) row++, dir=!dir;
			// otherwise go down-left
			else row++, col--;
		}
		cur++;
	}
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	// cin >> t;
	while (t--)
		solve();
}
