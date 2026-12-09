// Problem: B. Replace and Compress
// URL: https://codeforces.com/problemset/problem/2276/B

#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ull = unsigned long long;
using ld = long double;

#define all(x) (x).begin(), (x).end()
#define sz(x) static_cast<int>((x).size())
#define pb push_back

void solve() {
  string s;
  cin >> s;
  set<char> st(s.begin(), s.end());

  for (auto i : st) {
    cout << i << " ";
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
