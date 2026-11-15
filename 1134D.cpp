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
    string s;
    cin >> n >> s;

    bool ud[26] = {};
    rep(i, 0, n / 2) {
        int x = s[i] - 'a', y = s[n - 1 - i] - 'a';
        if (x > y) swap(x, y);
        rep(c, x, y) ud[c] = true; 
    }

    int res = 0;
    rep(c, 0, 25) res += ud[c];
    cout << res <<endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int tt;
    cin >> tt;

    while (tt--) solve();

    return 0;
}