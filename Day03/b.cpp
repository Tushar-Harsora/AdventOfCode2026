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
	auto isin = [n](array<int, 2>& point) {
		return point[0] >= 0 && point[0] < n && point[1] >= 0 && point[1] < n;
	};
	int ans = 0;
	for(int i = 0; i < n; i++) {
		for(int j = 0; j < n; j++) {
			if(g[i][j] != '#')
				continue;

			for(int x = i + 1; x < n; x++) {
				for(int y = j; y < n; y++) {
					if(g[x][y] != '#')
					continue;
					
					// find 2 other point of squares
					int xdiff = x - i, ydiff = y - j;
					// cout << i << " " << j << " , " << x << " " << y << endl;
					// cout << xdiff << " " << ydiff << endl;
					auto point3 = array<int, 2>{x + ydiff, y - xdiff};
					// cout << point3[0] << " " << point3[1] << endl;
					auto point4 = array<int, 2>{i + ydiff, j - xdiff};
					// cout << point4[0] << " " << point4[1] << endl;
					
					if(isin(point3) && isin(point4))
						ans += g[point3[0]][point3[1]] == '#' && g[point4[0]][point4[1]] == '#';
					
					// cout << endl;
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
