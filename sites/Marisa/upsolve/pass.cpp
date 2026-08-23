#include <bits/stdc++.h>
using namespace std;

int t=1, cnt=0;
string s;
char cur='\0';

void solve() {
	//compression
	cin >> s;
	for(auto i=0u; i<s.length();++i){
		if(s[i]!=cur && i>0){
			cout << cnt << cur;
			cnt=0;
		}
		cur=s[i];
		cnt++;
	}
	cout << cnt << cur << endl;
	//decode
	cin >> s;
	int num=0;
	for(char c:s)
		if(isdigit(c))
			num=num*10+c-'0';
		else{
			while(num--)
				cout << c;
			num++; //num=0
		}
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	// cin >> t;
	while (t--)
		solve();
}
