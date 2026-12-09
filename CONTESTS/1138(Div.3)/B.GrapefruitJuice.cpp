// Problem: B. Grapefruit Juice
// URL: https://codeforces.com/contest/2292/problem/B

#include <bits/stdc++.h>

#include <functional>
#include <vector>

using namespace std;

using ll = long long;
using ull = unsigned long long;
using ld = long double;

#define all(x) (x).begin(), (x).end()
#define sz(x) static_cast<int>((x).size())
#define pb push_back

void solve() {
  int n, k;
  ll p;
  cin >> n >> k >> p;

  vector<ll> nice(n);
  for (int i{}; i < n; ++i) {
    cin >> nice[i];
  }

  sort(nice.begin(), nice.end(), greater<ll>());
  vector<ll> pref(n + 1, 0);
  for (int i{}; i < n; ++i) {
    pref[i + 1] = pref[i] + nice[i];
  }

  ll ans = pref[n];
  int max_glasses = n / k;

  for (int i{}; i <= max_glasses; ++i) {
    ll Juice = static_cast<ll>(i) * p;
    ll fresh = pref[n - i * k];
    ans = max(ans, Juice + fresh);
  }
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
