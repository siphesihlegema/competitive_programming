// Problem: A. Football
// URL: https://codeforces.com/problemset/problem/43/A

#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ull = unsigned long long;
using ld = long double;

#define all(x) (x).begin(), (x).end()
#define sz(x) static_cast<int>((x).size())
#define pb push_back

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  if (!(cin >> n))
    return 0;

  unordered_map<string, int> score;
  string winner;
  int best = 0;

  for (int i = 0; i < n; ++i) {
    string team;
    cin >> team;
    int current = ++score[team];
    if (current > best) {
      best = current;
      winner = team;
    }
  }

  cout << winner << '\n';
  return 0;
}
