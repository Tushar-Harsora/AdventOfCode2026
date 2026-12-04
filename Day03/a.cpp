#include <algorithm>
#include <functional>
#include <iostream>
#include <map>
#include <set>
#include <vector>
#include <cassert>

using namespace std;

void solve() {
	vector<string> g;
	string s;
	while(cin >> s) {
		g.push_back(s);
	}

	int n = g.size();
	int ans = 0;
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < n; j++) {
			if(g[i][j] != '#')
				continue;

			for(int x = i + 1; x < n; x++) {
				for(int y = j + 1; y < n; y++) {
					if(g[x][y] != '#')
						continue;
					if(x - i != y - j)
						continue;
					// if(g[x][j] == g[i][y] && g[x][j] == '#')
					// 	cout << i << " " << j << " , " << x << " " << y << endl;
					// this is square
					ans += g[x][j] == g[i][y] && g[x][j] == '#';
				}
			}
		}
	}
	cout << ans << endl;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t = 1;
#if 0
	cin >> t;
#endif
	while (t--)
		solve();
}
