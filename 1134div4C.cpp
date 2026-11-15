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

    vi a(n), x, y, z;

    rep(i, 0, n) cin >> a[i];

    sort(all(a));

    int rn = 0;

    rep(i, 0, n) {
        rn = (i && a[i] == a[i - 1]) ? rn + 1 : 0;

        (rn == 0 ? x : rn == 1 ? y : z).pb(a[i]);
    }

    cout << x.size() + y.size() << endl;

    for (int v : x) cout << v << ' ';
    for (int v : z) cout << v << ' ';
    for (auto i = y.rbegin(); i != y.rend(); ++i) cout << *i << ' ';

    cout << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int tt;
    cin >> tt;

    while (tt--) solve();

    return 0;
}