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
    int a, d, l, r, k;
    cin >> a >> d >> l >> r >> k;

    int g = a;
    rep(i, 0, k) {
        if (i) g += d;
        if (g >= l && g <= r) 
        
        g = r + 1;
    }
    cout << g <<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}