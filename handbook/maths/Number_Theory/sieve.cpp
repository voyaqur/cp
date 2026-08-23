#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

vector<bool> prime;
int n;

void sieve(){
	prime.assign(n/2-1,true);
  prime[0] = prime[1] = 0;
	for(int i=2; i*i<=n; ++i)
		if(prime[i])
			for(int j=i*i; j<=n; j+=i)
				prime[j]=false;
}

