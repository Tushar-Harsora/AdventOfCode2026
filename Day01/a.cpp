#include <algorithm>
#include <functional>
#include <iostream>
#include <map>
#include <set>
#include <vector>
#include <cassert>

using ll = long long;
using namespace std;

void solve() {
    map<int, int> freq;
    int x;
    while(cin >> x)
        freq[x]++;

    vector<pair<ll, ll>> desc;
    for(auto& [num, occ] : freq)
        desc.push_back({occ, num});
    sort(desc.begin(), desc.end(), greater<>());

    assert(desc.size() >= 3);
    cout << desc[0].second * desc[1].second * desc[2].second << endl;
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
