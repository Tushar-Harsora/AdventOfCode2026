#include <algorithm>
#include <functional>
#include <iostream>
#include <map>
#include <set>
#include <vector>
#include <cassert>

using namespace std;

void solve() {
	string barcode, in;
	int finall = 0;
	while(cin >> in) {
		barcode.append(in);
	}
	int n = barcode.size();
	std::cout << n << " " << barcode << endl;

	// cout << endl << barcode << endl;
	for(int cand = 1; cand <= n; cand++) {
		string ans(cand, '?');
		bool good = true;
		// cout << cand << endl;
		for(int i = 0; i < n && good; i += cand) {
			for(int j = 0; j < cand && i + j < n; j++) {
				if(barcode[i + j] == '?')
					continue;
				if(ans[j] != barcode[i + j]) {
					if(ans[j] != '?') {
						// cout << "!good" << cand << " " << i << " " << j << endl;
						good = false;
						break;
					} else {
						ans[j] = barcode[i + j];
					}
					// cout << ans << endl;
				}
			}
		}

		if(good) {
			finall += cand;
			// cout << "Ans: " << cand << endl;
			break;
		}
	}
	std::cout << "Ans: " << finall << endl;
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
