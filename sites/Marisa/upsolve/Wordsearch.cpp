// Problem link: marisaoj.com/problem/433
// New trick discovered:
// m-k-1 to reverse index;
#include <bits/stdc++.h>
using namespace std;

int t=1, n, m;
string S;

void solve() {
	cin >> n >> m;
	vector<string> s(n);
	for(int i=-1; ++i<n;)
		cin >> s[i];
	cin >> S;
	bool found=false;
	int cur=0;
	if(int(S.length())<=m)
		while(cur<n && !found){
			for(int j=0; j<m-int(S.length())+1; ++j){
				string tmp, tmp2;
				for(int k=j; k<j+int(S.length()); ++k){
					tmp+=s[cur][k];
					tmp2+=s[cur][m-k-1];
					if(tmp==S || tmp2==S){
						found=true;
						break;
					}
				}
			}
			cur++;
		}
	if(!found && int(S.length())<=n)
		while(cur<m && !found){
			for(int j=0; j<n-int(S.length())+1; ++j){
				string tmp, tmp2;
				for(int k=j; k<j+int(S.length()); ++k){
					tmp+=s[k][cur];
					tmp2+=s[n-k-1][cur];
					if(tmp==S || tmp2==S){
						found=true;
						break;
					}
				}
			}
			cur++;
		}
	cout << ((found) ? "YES" : "NO");
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	// cin >> t;
	while (t--)
		solve();
}
