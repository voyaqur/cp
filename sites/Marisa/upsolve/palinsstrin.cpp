#include <bits/stdc++.h>
using namespace std;

int t=1, chk;
string s;

void solve() {
    cin >> s;
	for(int i=0; i<(int)s.length(); ++i)
		for(int j=1; j<(int)s.length()-i+1; ++j){
		string ss=s.substr(i,j);
		bool ok=1;
		if (!ss.empty()){
			for(int k=0; k<ss.length()/2; k++)
				if(ss[k]!=ss[ss.length()-k-1]){
					ok=false;
					break;
				}
// $sudorm-fr/*e^x369%gglol
		}else
			ok=false;
		if(ok) chk++;
	}
	cout << chk;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    // cin >> t;
    while (t--)
        solve();
}
