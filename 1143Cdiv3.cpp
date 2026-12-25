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

    vi g(n);
    rep(i, 0, n)
     cin >> g[i];

    rep(i, 0, n - 1) {
        if (abs(g[i] - g[i + 1]) > 1) {
            cout << -1 << endl;
            return;
        }
    }

    int res= 0;
    rep(i, 0, n) {
        bool l= i > 0 && g[i - 1] == g[i] - 1;

        bool r= i < n - 1 && g[i + 1] == g[i] - 1;

        if (!l && !r)
         res++;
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