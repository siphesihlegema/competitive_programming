// Problem: C. Finding Shapes in the Clouds
// URL: https://codeforces.com/contest/2292/problem/C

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
  string s;
  cin >> n >> s;
  if (n % 2 != 0) {
    cout << "NO\n";
    return;
  }

  bool equal_Adjacent = false;
  for (int i = 0; i + 1 < n; ++i) {
    if (s[i] == s[i + 1]) {
      equal_Adjacent = true;
      break;
    }
  }

  cout << (equal_Adjacent ? "YES\n" : "NO\n");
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
