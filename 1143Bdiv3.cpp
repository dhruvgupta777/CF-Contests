#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
#define pb push_back
#define f first
#define s second
#define all(x) (x).begin(), (x).end()
#define rep(i, a, b) for (int i = a; i < b; i++)
void solve() {
    int n, m;
    cin >> n >> m;

    vector<pair<int, string>> g(n);
    rep(i, 0, n) {
        cin >> g[i].s;

        g[i].f = count(all(g[i].s), '#');
    }
    sort(all(g));

   rep(i, 0, n - 1) {
 rep(j, 0, m) {
    if (g[i].s[j] == '#' && g[i + 1].s[j] == '.') {
       cout << "no" << endl;
                return;
            }
        }
    }
    cout << "yes" << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}