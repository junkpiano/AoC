// Most Common Container IDs
// Multiply the three IDs that appear most often

#include <algorithm>
#include <iostream>
#include <map>
#include <vector>
using namespace std;

void solve1(const vector<int>& ids) {
  map<int, int> cnt;
  for (int id : ids) cnt[id]++;

  vector<pair<int, int>> v;  // (count, id)
  for (auto [id, c] : cnt) v.push_back({c, id});
  sort(v.rbegin(), v.rend());

  long long ans = 1;
  for (int i = 0; i < 3 && i < (int)v.size(); ++i) ans *= v[i].second;
  cout << ans << "\n";
}

void solve2(const vector<int>& ids) {
  map<int, int> cnt;
  for (int id : ids) cnt[id]++;

  vector<pair<int, int>> v;  // (count, id)
  for (auto [id, c] : cnt) v.push_back({c, id});
  sort(v.begin(), v.end());

  long long ans = 1;
  for (int i = 0; i < 3 && i < (int)v.size(); ++i) ans *= v[i].second;
  cout << ans << "\n";
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  vector<int> ids;
  int x;
  while (cin >> x) ids.push_back(x);
  if (ids.empty()) return 0;

  solve1(ids);
  solve2(ids);
  return 0;
}
