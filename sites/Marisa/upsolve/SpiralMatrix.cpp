// Problem: marisaoj.com/problem/407

// My old solution was bad (the time comeplexity was O((n*m)^2))so i had to remake it 
// with the help of Editorial and explain my own.
#include <bits/stdc++.h>
using namespace std;

int t{1}, n, m;

void solve() {
	cin >> n >> m;
	// start from one so we had to add an extra one
	int a[101][101];
	memset(&a, 0, sizeof(a));
	// 0: left -> right so j increases and i stays otherwise
	// 1: top -> bottom so i increases and j stays otherwise
	// 2: right -> left so j increases (in an opposite way) and i stays otherwise
	// 3: bottom -> top so i increases (in an opposite way) and j stays otherwise
	int dx[]={1,0,-1,0}, dy[]={0,1,0,-1}, cur=1, i=1,j=1, k=0;
	while(cur<=n*m) {
		a[i][j]=cur++; //increase the value
		i+=dy[k], j+=dx[k]; //get new position
		// The Spiral logic{
		// The following requirement below can be interpreted às
		// j>=m and i>=n and i<=1 and j<=1 and a[i][j]==0 (return true if 0)
		if (!(j<=m && i<=n && i>=1 && j>=1 && !a[i][j])){
			j-=dx[k], i-=dy[k]; //it went out of bounds so we had to remove the increment/decrement
			k= ++k%4; //change k direction
			j+=dx[k], i+=dy[k]; // increase/decrease they again
		}
	}
	// Print the value
	for(int i=0; ++i<n+1;)
		for(int j=0; ++j<m+1;)
			cout << a[i][j] << " \n"[j==m];
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	// cin >> t;
	while (t--)
		solve();
} 

// EXPLAINATION:
// Declare a 2d array with zeroes
// We start from index one so we have to set i and j to 1
// Created array dx[] and dy[] to contain positions
// a[i][j]=cur++; // a[i][j] gonna take the original value of cur and it gonna increase after that
// i+=dy[k], j+=dx[k]; // i and j gonna increase in order to 
//					   // update the next following value
// THE SPIRAL LOGIC
// if the positon doesn't satisfy the following requirement 
// (j<=m && i<=n && i>=1 && j>=1)
// then we gonna change its direction by the following code
// j-=dx[k], i-=dy[k]; // a[i][j] at this point went out of bounds
//					   // so we had to remove it
// k= ++k%4; //we gonna change k to change it direction
// j+=dx[k], i+=dy[k]; //then apply the old value
