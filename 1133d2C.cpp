#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair < int, int > pii;
typedef vector < int > vi;
#define pb push_back
#define f first
#define s second
#define all(x) x.begin(), x.end()
#define rep(i, a, b) for (int i = a; i < b; i++)

void solve() {
    int n;
    cin >> n;
    vector<ll> a(n + 2, 0), d(n + 2, 0), pf(n + 2, 0), sf(n + 3, 0);
    rep(i, 1, n + 1) cin >> a[i];

    ll mx = 0;
    int b = 1;
    rep(i, 1, n) {
        d[i] = llabs(a[i] - a[i + 1]);
        if (d[i] > mx) mx = d[i], b = i;
    }
    rep(i, 1, n) pf[i] = max(pf[i - 1], d[i]);
    for (int i = n - 1; i >= 1; i--) sf[i] = max(sf[i + 1], d[i]);

    ll res = mx;

    auto gap = [&](int l, int r, ll in) {
        ll g = 2 * in;
        if (l >= 2) g = max(g, pf[l - 2]);
        g = max(g, sf[r + 1]);
        if (l > 1) g = max(g, llabs(a[l - 1] - 2 * a[r]));
        if (r < n) g = max(g, llabs(2 * a[l] - a[r + 1]));
        return g;
    };

      {
        int l = b + 1;
        ll in = 0;
        for (int r = l; r <= n; r++) {
            if (r > l) in = max(in, d[r - 1]);
            res = min(res, gap(l, r, in));
        }
    }
  
    {
        int r = b;
        ll in = 0;
        for (int l = r; l >= 1; l--) {
            if (l < r) in = max(in, d[l]);
            res = min(res, gap(l, r, in));
        }
    }
    cout << res << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int tt;
    cin >> tt;
    while (tt--) {
        solve();
    }
}