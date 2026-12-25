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
    int n;
    cin >> n;

    map<int, int> m;
    rep(i, 0, n) {
        int x;
        cin >> x;
        m[x]++;
    }

    ll res = 0;
    while (!m.empty()) {
        int x = m.begin()->f;
        ll g = m.begin()->s;
        m.erase(m.begin());

        if (x == (1 << 30)) {
            res += g * (g - 1) / 2;

        } else if (g > 1) {

            res += g - 1;

            m[x + (x & -x)] += g - 1;

        }
    }
    cout << res <<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}