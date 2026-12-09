// Problem: D. Unexpected Precipitation
// URL: https://codeforces.com/contest/2292/problem/D

#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ull = unsigned long long;
using ld = long double;

#define all(x) (x).begin(), (x).end()
#define sz(x) static_cast<int>((x).size())
#define pb push_back

void solve() {
  int n;
  cin >> n;

  vector<long long> x(n), y(n);
  for (int i = 0; i < n; ++i) {
    cin >> x[i];
  }
  for (int i = 0; i < n; ++i) {
    cin >> y[i];
  }

  long long dp = 0;
  for (int i = n - 1; i >= 0; --i) {
    dp = max((x[i] - y[i]) + dp, -dp);
  }

  if (dp > 0) {
    cout << "Sunny\n";
  } else if (dp < 0) {
    cout << "Aubrey\n";
  } else {
    cout << "Draw\n";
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
