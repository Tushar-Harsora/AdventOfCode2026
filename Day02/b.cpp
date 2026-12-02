#include <algorithm>
#include <functional>
#include <iostream>
#include <map>
#include <set>
#include <vector>
#include <cassert>

using namespace std;

void solve() {
	string s;
	cin >> s;
	
	string colors = "roygbvroygbv";
	array<array<int, 26>, 26> dist = {0};
	for(int i = 0; i < 6; i++) {
		for(int j = 0; j < 6; j++) {
			int x = colors[i] - 'a';
			int y = colors[j] - 'a';
			int d = colors.find(colors[j], i + 1) - i;
			dist[x][y] = d;
		}
	}
	
	array<int, 26> freq = {0};
	for(auto& ch : s)
		freq[ch - 'a']++;

	s.clear();
	for(char ch : {'r', 'v', 'b', 'g', 'y', 'o'}) {
		s.insert(s.end(), freq[ch - 'a'], ch);
	}
	cout << s << endl;


	int ans = 0;
	char curr = 'r';
	for(auto& ch : s) {
		// cout << "Stepping " << dist[curr - 'a'][ch - 'a'] << " curr: " << ch << endl;
		ans += dist[curr - 'a'][ch - 'a'];
		curr = ch;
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
