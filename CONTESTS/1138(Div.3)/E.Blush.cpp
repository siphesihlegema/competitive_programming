// Problem: E. Blush
// URL: https://codeforces.com/contest/2292/problem/E

#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ull = unsigned long long;
using ld = long double;

#define all(x) (x).begin(), (x).end()
#define sz(x) static_cast<int>((x).size())
#define pb push_back

void solve() {
  ll a, x, k;
  cin >> a >> x >> k;

  ll m = k + 1;

  int q = 1;
  while ((1LL << q) <= x) {
    ++q;
  }

  ll per_block = q * x - ((1LL << q) - 1);
  ll D = a + m * per_block;

  while (true) {
    ll cost = (1LL << q) - x;
    ll can_upgrade = (D - 1) / cost;
    if (can_upgrade < m) {
      ll R = q * m + can_upgrade;
      cout << a + R * x << '\n';
      return;
    }
    D -= m * cost;
    ++q;
  }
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
