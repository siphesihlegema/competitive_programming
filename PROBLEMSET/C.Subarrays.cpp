// Problem: C. Subarrays
// URL: https://codeforces.com/problemset/problem/2276/C

#include <bits/stdc++.h>

#include <cstddef>
#include <numeric>
#include <vector>

using namespace std;

using ll = long long;
using ull = unsigned long long;
using ld = long double;

#define all(x) (x).begin(), (x).end()
#define sz(x) static_cast<int>((x).size())
#define pb push_back

void solve() {
  size_t n, k;
  cin >> n >> k;

  vector<int> na;

  for (int i{}; i < n; ++i) {
    int x;
    cin >> x;
    na.push_back(x);
  }

  size_t total{};

  for (int i = 0; i < n - k; ++i) {
    int sum = accumulate(na.begin() + i, k + na.begin() + i, 0);
    if (sum % k == 0) {
      ++total;
    }
  }
  cout << total;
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
