// Problem: A. Picnic for Two
// URL: https://codeforces.com/contest/2292/problem/A

#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ull = unsigned long long;
using ld = long double;

#define all(x) (x).begin(), (x).end()
#define sz(x) static_cast<int>((x).size())
#define pb push_back

void solve() {
  int l, a, b;
  cin >> l >> a >> b;

  int ga = gcd(a, l);
  int gb = gcd(b, l);
  int lc = lcm(ga, gb);

  cout << (l / lc) << "\n";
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
