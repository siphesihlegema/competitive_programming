// Problem: A. Helmets in Night Light
// URL: https://codeforces.com/problemset/problem/1876/A

#include <bits/stdc++.h>

#include <algorithm>

using namespace std;

using ll = long long;
using ull = unsigned long long;
using ld = long double;

#define all(x) (x).begin(), (x).end()
#define sz(x) static_cast<int>((x).size())
#define pb push_back

void solve() {
  int n, p;
  cin >> n >> p;
  vector<int> V(n);
  vector<pair<int, int>> v;

  for (int i{}; i < sz(V); ++i) {
    cin >> V[i];
  }

  for (int i{}; i < sz(V); ++i) {
    int x;
    cin >> x;
    v.pb({x, V[i]});
  }

  sort(v.begin(), v.end());
  ll ans = p;
  int remaining = n - 1;

  for (int i = 0; i < n && remaining > 0; i++) {

    int cost = v[i].first;
    int capacity = v[i].second;

    if (cost >= p) {
      break;
    }

    int take = min(remaining, capacity);

    ans += 1LL * take * cost;
    remaining -= take;
  }

  ans += 1LL * remaining * p;

  cout << ans << "\n";
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;
  while (t--) {
    solve();
  }

  return 0;
}
