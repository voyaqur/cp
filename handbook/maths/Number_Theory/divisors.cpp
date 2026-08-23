#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

// Explaination
// Calculates the sum of all divisors of n in O(sqrt(n)) time.
//
// Key Idea: Divisors come in pairs (i, n / i). 
// We only need to iterate up to sqrt(n). If i divides n, 
// both i and n / i are added. If n is a perfect square, 
// subtracting i once prevents double-counting sqrt(n).

ll divSum(int n){
	ll tt=0;
	for(ll i=1; i*i<=n; ++i){
		// Adds (i + n/i) only when i is a factor of n
		tt+=(i+n/i) * (n%i==0);
		// Handle square roots (e.g., for n=16, i=4 adds 4+4=8, so subtract 4)
		if(i*i==n) tt-=i;
	}
	return tt;
}
