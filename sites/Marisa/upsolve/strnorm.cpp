#include <bits/stdc++.h>
using namespace std;

int t=1;
string s, tmp;

void solve() {
	getline(cin, s);
	vector<string> sl;
	for(char c:s)
		if(!isalpha(c) && !tmp.empty()){
			sl.push_back(tmp);
			tmp.clear();
		} else if(isalpha(c))
			tmp.push_back(c);
	if(!tmp.empty()) sl.push_back(tmp);

	for(auto j=0u; j<sl.size(); ++j){
		for(auto i=0u; i<sl[j].length(); ++i)
			if(i==0) sl[j][i]=char(toupper(sl[j][i]));
			else sl[j][i]=char(tolower(sl[j][i]));
		cout << sl[j] << (j==sl.size()-1?"":" ");
	}
			
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	// cin >> t;
	while (t--)
		solve();
}
