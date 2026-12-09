// Problem: A. Maximum Distance
// URL: https://codeforces.com/gym/102951/problem/A

#include <bits/stdc++.h>

#include <vector>

using namespace std;

using ll = long long;
using ull = unsigned long long;
using ld = long double;

#define all(x) (x).begin(), (x).end()
#define sz(x) static_cast<int>((x).size())
#define pb push_back

void solve() {
  int N;
  cin >> N;

  vector<int> x(N), y(N);

  for (int i{}; i < N; ++i) {
    cin >> x[i];
  }
  for (int i{}; i < N; ++i) {
    cin >> y[i];
  }

  ll maxDist{};
  for (int i{}; i < N; ++i) {
    for (int j = i + 1; j < N; ++j) {
      ll dist = pow((x[i] - x[j]), 2) + pow((y[i] - y[j]), 2);

      maxDist = max(maxDist, dist);
    }
  }
  cout << maxDist << "\n";
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  solve();
  return 0;
}
