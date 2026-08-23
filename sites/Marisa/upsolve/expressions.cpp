// Problem: marisaoj.com/problem/584
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll t=1;;
string s;

void solve() {
	cin >> s;
	vector<pair<ll, bool>> num;
	vector<char> ops;
	int cur=0, mul=0;
	s.push_back(' ');
	for(auto i=0u; i<s.length(); ++i)
		if(isdigit(s[i]))
			cur=cur*10+s[i]-'0';
		else{
			if (s[i]=='*') mul++;
			ops.push_back(s[i]),
			num.push_back({cur, true}),
			cur=0;
		}
	ops.pop_back();
	while(num.size()>1){
		int pos=0;
		char tp='~';
		for(int i=pos; i<ops.size(); ++i){
			pos=i;
			if(ops[i]=='*'){
				tp='*';
				mul--;
				break;
			}else if(mul==0){
				(ops[i]=='+') ?
					tp='+' :
					tp='-';
				break;
			}
		}
		if(tp=='*')
			num[pos].first*=num[pos+1].first;
		else if(tp=='+')
			num[pos].first+=num[pos+1].first;
		else if(tp=='-')
			num[pos].first-=num[pos+1].first;
		num[pos+1].second=false;
		ops[pos]='~';
		for(int i=pos; i<(ll)num.size()-1; ++i)
			if(num[i].second==false) swap(num[i], num[i+1]);
		for(int i=pos; i<(ll)ops.size()-1; ++i)
			if(ops[i]=='~') swap(ops[i], ops[i+1]);
		num.pop_back(); ops.pop_back();
	}
	cout << num[0].first;
}


int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	// cin >> t;
	while (t--)
		solve();
}
